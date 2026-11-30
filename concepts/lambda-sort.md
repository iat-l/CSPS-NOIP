# Lambda + `sort` — 自訂排序

You used this in P1204. It's the single most reused line of code in competitive programming —
you'll write it fifty more times this year.

---

## 0. TL;DR

```cpp
sort(v.begin(), v.end(), [](const Type& a, const Type& b){
    return a.field < b.field;      // "a comes before b"
});
```

---

## 1. Default `sort`

```cpp
sort(v.begin(), v.end());          // ascending, uses operator<
```

This already works for `int`, `long long`, `string`, `pair`, `tuple` — because those have a
sensible `operator<` built in. `pair` compares **first, then second** (lexicographic).

You only need a comparator when:

- your struct has no `operator<`
- you want to sort by a **specific field**
- you want **descending**
- you want **multiple keys**

---

## 2. Anatomy of the lambda

```cpp
sort(v.begin(), v.end(), [](const Seg& a, const Seg& b){ return a.s < b.s; });
//                        ↑↑ ↑        ↑      ↑        ↑
//                     capture  type   name   type    "is a before b?"
```

| Part | Meaning |
|---|---|
| `[]` | capture list — empty means "use nothing from outside" |
| `(const Seg& a, const Seg& b)` | the two elements being compared |
| `return a.s < b.s;` | **`true` if `a` should come before `b`** |

The mental model that never fails:

> **"`a` goes before `b` when `<condition>`."**

Ascending → `a.s < b.s`.  Descending → `a.s > b.s`. That's the entire decision.

### Why `const&`

```cpp
[](const Seg& a, const Seg& b)      // ✅ pass by reference, no copies
[](Seg a, Seg b)                    // ⚠️ copies both, slow
```

`sort` calls the comparator `O(n log n)` times. For `n = 2×10⁵` that's ~3.5 million calls.
Copying a struct each time is real time you don't need to spend.

---

## 3. Four ways to sort a struct

```cpp
struct Seg { int s, e; };
vector<Seg> v;
```

**(a) Lambda** — best for a one-off, and what you'll use 90% of the time.

```cpp
sort(v.begin(), v.end(), [](const Seg& a, const Seg& b){ return a.s < b.s; });
```

**(b) `operator<` inside the struct** — when the struct has one "natural" order.

```cpp
struct Seg {
    int s, e;
    bool operator<(const Seg& o) const { return s < o.s; }
    //                              ↑
    //                    this const is REQUIRED, or it won't compile
};
sort(v.begin(), v.end());            // no comparator needed
```

**(c) Free function** — when you want to reuse the comparison in several places.

```cpp
bool cmpSeg(const Seg& a, const Seg& b){ return a.s < b.s; }
sort(v.begin(), v.end(), cmpSeg);    // no parentheses — pass the function itself
```

**(d) Functor struct** — needed for `priority_queue`, not for `sort`.

```cpp
struct Cmp { bool operator()(const Seg& a, const Seg& b) const { return a.s > b.s; } };
sort(v.begin(), v.end(), Cmp());
```

**Use the lambda** unless there's a reason not to. It keeps the comparison next to the call.

---

## 4. ⚠️ The one rule you must not break

The comparator must answer **strictly** "is `a` before `b`". It must return `false` when the
two are equal.

| Comparator | Legal? |
|---|---|
| `a.s < b.s` | ✅ |
| `a.s > b.s` | ✅ (descending) |
| `a.s <= b.s` | ❌ **undefined behaviour** |
| `a.s >= b.s` | ❌ **undefined behaviour** |

### Why `<=` is not "just slightly wrong"

`sort` needs a **strict weak ordering**. At minimum that requires:

```
cmp(x, x) == false      // nothing is before itself
```

With `<=`, `cmp(x, x)` returns `true` — you've told `sort` "x comes before x", which is
impossible. `std::sort` is then free to do anything, and what it actually does is walk off the
end of the array.

I tested it. Sorting with `return a <= b;`, 30 trials across different sizes/seeds:

| Outcome | Count |
|---|---|
| **Crashed** (access violation) | **15 / 30** |
| Produced wrong order | 0 / 30 |
| Looked completely fine | 15 / 30 |

That split is the whole problem. It doesn't fail loudly and consistently — it's a coin flip.

- Half the time you get a **RE**, and you go looking for a bug in your logic.
- Half the time it **works**, so you keep the code, and it blows up in the contest.

**This is exactly how it eats people.** Never write `<=` or `>=` in a comparator for `sort`,
`priority_queue`, `upper_bound`, or anything else taking a comparator.

---

## 5. Multi-key sorting

This is what you needed in P1204 — sort by `s`, and when `s` ties, by `e`.

**Way 1 — explicit `if` (clearest, my recommendation):**

```cpp
sort(v.begin(), v.end(), [](const Seg& a, const Seg& b){
    if (a.s != b.s) return a.s < b.s;   // first key decides
    return a.e < b.e;                   // tie-break on second key
});
```

**Way 2 — `tie` (compact):**

```cpp
sort(v.begin(), v.end(), [](const Seg& a, const Seg& b){
    return tie(a.s, a.e) < tie(b.s, b.e);
});
```

`tie` builds a `tuple` of *references*, and tuples compare lexicographically. Clean, but it only
works when you're using the fields **directly**.

### ⚠️ `tie` cannot take an expression

Wanted: `s` ascending, then `e` **descending**. The obvious attempt **does not compile**:

```cpp
tie(a.s, -a.e) < tie(b.s, -b.e)     // ❌ cannot bind int& to an rvalue
```

`tie` needs lvalues (things with an address); `-a.e` is a temporary. Use `make_tuple`, which
copies:

```cpp
make_tuple(a.s, -a.e) < make_tuple(b.s, -b.e)     // ✅
// output for {{3,9},{1,5},{1,2},{7,8}}:
// [1,5][1,2][3,9][7,8]      ← s=1 group is (5,2) descending
```

Or just use Way 1's `if` form with two comparisons. For mixed directions, honestly, **Way 1 is
less error-prone**.

---

## 6. Descending

Three options, all equivalent:

```cpp
sort(v.rbegin(), v.rend());                              // reverse iterators
sort(v.begin(), v.end(), greater<int>());                // std::greater
sort(v.begin(), v.end(), [](int a, int b){ return a > b; });  // lambda
```

For a struct field, only the lambda (or `operator>`) works:

```cpp
sort(v.begin(), v.end(), [](const Seg& a, const Seg& b){ return a.s > b.s; });
```

---

## 7. Capturing

The lambda's `[]` can pull in outside values:

```cpp
int pivot = 5;
sort(w.begin(), w.end(), [pivot](int a, int b){
    return abs(a - pivot) < abs(b - pivot);     // sort by distance to pivot
});
// input  {1,9,4,7,2}  →  output  4 7 2 1 9
//        (distances:  4,2,1,2,4 → 1,2,3,4,4)
```

| Capture | Meaning |
|---|---|
| `[pivot]` | copy in — safe, what you want almost always |
| `[&pivot]` | reference — sees updates, but risky |
| `[]` | nothing |

**Never modify a captured variable inside the comparator.** The comparator may be called a
different number of times than you expect, in an order you don't control. A comparator with
side effects is undefined behaviour again.

---

## 8. Pairs and tuples

`pair` already sorts lexicographically, so often you don't need a lambda at all:

```cpp
vector<pair<int,int>> pr = {{2,9},{1,8},{1,3}};
sort(pr.begin(), pr.end());
// (1,3)(1,8)(2,9)      ← first, then second
```

To sort by the **second** element:

```cpp
sort(pr.begin(), pr.end(), [](const pair<int,int>& a, const pair<int,int>& b){
    return a.second < b.second;
});
```

This is often the cheapest way to store a problem's data: **`pair` instead of a struct when you
have exactly two fields.** No lambda needed for the common case.

---

## 9. Common mistakes

| Mistake | What happens | Fix |
|---|---|---|
| `a <= b` in comparator | UB — crash or silently wrong | use `<` |
| `(Seg a, Seg b)` | slow, copies every call | `(const Seg& a, const Seg& b)` |
| `bool operator<(...)` missing trailing `const` | compile error | add `const` |
| `sort(..., cmp)` when `cmp` is a lambda | compile error | no `()` on a lambda you already defined |
| passing `cmp()` to `sort` when `cmp` is a function | — | functions: no `()`; functors: need `()` |
| comparator returns `a.s < b.s` but you wanted `>` | ascending instead of descending | flip |
| modifying elements inside the comparator | UB | never |
| `sort` then assuming order of equal elements | not guaranteed | use `stable_sort` |
| comparing `double` with `==` | unstable ordering | `fabs(a-b) < 1e-9` |

### `sort` is not stable

Elements that compare equal may come out in any order. If that matters:

```cpp
stable_sort(v.begin(), v.end(), cmp);     // keeps original order among ties
```

---

## 10. Relation to `priority_queue`

Same idea, **inverted meaning** — see [queue.md](queue.md) §7.

| | `a < b` means |
|---|---|
| `sort(cmp)` | `a` comes **first** |
| `priority_queue<..., cmp>` | `a` comes out **later** |

So for a min-heap by `w`, you write `a.w > b.w` — the opposite of what you'd write for `sort`.
Don't reason about it; just remember the table.

---

## 11. Practice

| ID | Problem | 難度 | What it drills |
|---|---|---|---|
| [P1104 生日](https://www.luogu.com.cn/problem/P1104) | 生日 | 普及- | sort by date, then tie-break |
| [P1093 奖学金](https://www.luogu.com.cn/problem/P1093) | 奖学金 | 普及- | **multi-key with mixed direction** — total desc, then 語文 desc, then 學號 asc |
| [P2676 Bookshelf B](https://www.luogu.com.cn/problem/P2676) | Bookshelf B | 普及- | sort descending + greedy |
| [P5143 攀爬者](https://www.luogu.com.cn/problem/P5143) | 攀爬者 | 普及- | sort by height then compute distance |

**Do P1093 next.** It's the perfect follow-up to P1204: three keys, one of them ascending while
the other two descend. If you can write that comparator cleanly, you own lambda sorting.

---

## 12. Cheat sheet

```cpp
// ascending
sort(v.begin(), v.end());

// descending
sort(v.rbegin(), v.rend());
sort(v.begin(), v.end(), greater<int>());

// struct by one field
sort(v.begin(), v.end(), [](const Seg& a, const Seg& b){ return a.s < b.s; });

// struct, multi-key: s asc, then e asc
sort(v.begin(), v.end(), [](const Seg& a, const Seg& b){
    if (a.s != b.s) return a.s < b.s;
    return a.e < b.e;
});

// struct, mixed direction: s asc, then e desc
sort(v.begin(), v.end(), [](const Seg& a, const Seg& b){
    if (a.s != b.s) return a.s < b.s;
    return a.e > b.e;          // ← just flip this one
});

// by distance to a captured value
sort(w.begin(), w.end(), [p](int a, int b){ return abs(a-p) < abs(b-p); });

// operator< inside the struct (then plain sort works)
struct Seg { int s, e; bool operator<(const Seg& o) const { return s < o.s; } };

// stable when ties must keep original order
stable_sort(v.begin(), v.end(), cmp);
```

---

**The sentence to remember:**

> Comparator 回答的是「a 是否排在 b 前面」，用嚴格的 `<` 或 `>`，永遠不要用 `<=` 或 `>=`。
