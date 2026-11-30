# Binary search — 二分查找與二分答案

Four problems in the repair block use this: P2249, P1182, P2678, P1024.
Two different things are called "binary search", and mixing them up is the usual source of bugs.

| | 問題 | 用什麼 |
|---|---|---|
| **二分查找** | 有序陣列裡找某個值的位置 | `lower_bound` or hand-rolled |
| **二分答案** | 答案有單調性，直接搜答案本身 | hand-rolled only |

---

## Part 1 — `lower_bound` (what P2249 needs)

### The one thing people get wrong

**`lower_bound` returns an *iterator*, not an index.**

```cpp
auto it = lower_bound(a.begin(), a.end(), q);
//  it 是一個「指向某個位置的東西」，不是數字
```

To turn it into a position you subtract `begin()`:

```cpp
int pos0 = it - a.begin();      // 0-based offset
int pos1 = pos0 + 1;            // 1-based position ← 題目要的
```

### What it actually returns

`lower_bound(begin, end, q)` finds **the first element that is ≥ q**.

```
a = [ 1, 3, 3, 3, 5 ]
         ↑
    lower_bound(a, 3) points here   → offset 1 → 1-based position 2
```

Why that's exactly "first occurrence": the array is sorted, so all equal values sit
together. The first element `≥ 3` **is** the first `3`.

### The three checks — all of them are required

```cpp
auto it = lower_bound(a.begin(), a.end(), q);

if (it != a.end() &&   // ① 沒有跑到尾端
    *it == q)          // ② 真的等於 q，不是「下一個更大的數」
{
    printf("%d ", (int)(it - a.begin()) + 1);   // ③ 轉成 1-based
} else {
    printf("-1 ");
}
```

Each check prevents a specific bug:

| Forget | What happens |
|---|---|
| `it != a.end()` | dereferencing `end()` → UB / crash |
| `*it == q` | **silently wrong**: returns the position of the next larger element |
| `+ 1` | off by one on every answer |

That second one is the dangerous one. For `a = [1,5,9]`, query `7`: `lower_bound` points at
`9` (offset 2), and without the equality check you'd answer `3` — confidently wrong.

### Why not `upper_bound`?

`upper_bound` gives the first element **> q**. With duplicates that's the position *after* the
last occurrence — the opposite of what P2249 asks.

| Query `3` on `[1,3,3,3,5]` | returns |
|---|---|
| `lower_bound` | position of first `3` → **2** ✓ |
| `upper_bound` | position of first `> 3` → 5 |

**Rule:** first occurrence → `lower_bound`. 

### Full P2249 skeleton

```cpp
#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);                 // 本題 n 到 10^6，必須開

    int n, m;
    cin >> n >> m;

    vector<int> a(n);
    for(int i = 0; i < n; ++i) cin >> a[i];

    for(int k = 0; k < m; ++k){
        int q;
        cin >> q;

        auto it = lower_bound(a.begin(), a.end(), q);

        if(it != a.end() && *it == q)
            cout << (int)(it - a.begin()) + 1 << ' ';
        else
            cout << -1 << ' ';
    }
    cout << '\n';
}
```

---

## Part 2 — hand-rolled (needed for the other three)

You must be able to write this from memory, because `lower_bound` **only works on an already
sorted array** — and in 二分答案 there is no array.

### The half-open template — memorise this shape

```cpp
int lo = 0, hi = n;          // 區間是 [lo, hi)，hi 是「一個超過尾端的位置」
while(lo < hi){
    int mid = lo + (hi - lo) / 2;
    if(條件(mid))  hi = mid;        // mid 可能是答案 → 保留，往左收
    else             lo = mid + 1;  // mid 一定不是 → 排除
}
// 迴圈結束時 lo == hi，就是第一個滿足條件的位置
```

Two details that matter:

**`hi = n`, not `n-1`.** The answer might be "nowhere", i.e. position `n`. A half-open
interval makes that expressible without a special case.

**`mid = lo + (hi - lo) / 2`, not `(lo + hi) / 2`.** Same value mathematically, but
`lo + hi` can overflow when the range is large. Costs nothing, removes a class of bug.

Here is P2249 done by hand — identical result to `lower_bound`:

```cpp
int lo = 0, hi = n;
while(lo < hi){
    int mid = lo + (hi - lo) / 2;
    if(a[mid] >= q) hi = mid;      // 條件: a[mid] >= q
    else            lo = mid + 1;
}
if(lo < n && a[lo] == q) printf("%d ", lo + 1);
else                     printf("-1 ");
```

Notice `a[mid] >= q` is the *same* condition `lower_bound` uses internally. Once you see that,
`lower_bound` stops being a magic function.

---

## Part 3 — 二分答案 (P1182, P2678, P1024 — and P1873 you already did)

`lower_bound` searches a **sorted array**. 二分答案 searches a **range of possible answers**.

The move that unlocks it:

> Don't search the array. Search the answer. Ask: *"can the answer be `X`?"* — and if that
> question gets easier as `X` grows, you can binary search `X`.

### Two templates — pick by which direction is monotone

**Find the smallest `X` that works** (minimise the maximum — P2678, P1182):

```cpp
int lo = 0, hi = MAX_ANSWER;        // 保證 lo 不行、hi 行，或整個範圍
while(lo < hi){
    int mid = lo + (hi - lo) / 2;
    if(check(mid)) hi = mid;        // mid 行 → 試更小
    else           lo = mid + 1;
}
cout << lo;
```

**Find the largest `X` that works** (maximise — this is P1873):

```cpp
int lo = 0, hi = MAX_ANSWER;
while(lo < hi){
    int mid = lo + (hi - lo + 1) / 2;   // ← 注意 +1，向上取整
    if(check(mid)) lo = mid;            // mid 行 → 試更大
    else           hi = mid - 1;
}
cout << lo;
```

### ⚠️ The `+1` trap

In the "largest" version, `mid = lo + (hi - lo) / 2` rounds **down**. When `hi = lo + 1`, you
get `mid = lo`, and if `check(lo)` is true you set `lo = mid` — **nothing changes, infinite
loop**.

Adding `+ 1` rounds up so `mid` becomes `hi`, which always makes progress.

Measured, searching for the largest `X` in `[0, 10]` with a condition that is always true
(so the answer is 10):

```
round-down : lo=9  hi=10  forever   ← STUCK
round-up   : lo=10 hi=10  in 4 iterations
```

Note it only hangs at the very end. A buggy version can pass hundreds of test cases and then
time out on the one where the answer sits at the top of the range.

> **Rule:** searching for the *smallest* → round down. Searching for the *largest* → round **up**.

If you ever get an infinite loop in a binary search, this is the first thing to check.

### P1873 — written both ways

You solved it with the "keep an answer variable" style:

```cpp
while(l <= r){
    int mid = l + (r - l) / 2;
    if(wood(mid) >= m){ ans = mid; l = mid + 1; }
    else               r = mid - 1;
}
cout << ans;
```

That works. The `+1` form above is the same idea with the answer implicit in `lo`. Both are
fine — but pick one and use it consistently, so you never have to re-derive the boundary
conditions under contest pressure.

---

## Common bugs checklist

| Bug | Symptom | Fix |
|---|---|---|
| comparator uses `<=` / `>=` | UB, crash, garbage | use strict `<` |
| forgot `*it == q` | silently returns wrong position | always check equality |
| forgot `+1` on index | every answer off by one | 1-based = offset + 1 |
| `hi = n-1` when answer may be `n` | misses "not found" | use half-open `hi = n` |
| missing `+1` in "largest" template | **infinite loop** | round up |
| `(lo + hi) / 2` | overflow on huge ranges | `lo + (hi-lo)/2` |
| binary searching an unsorted array | nonsense | sort first, or use 二分答案 |
| reading 10^6 ints without fast IO | TLE while logic is correct | `sync_with_stdio(false)` |

---

## Quick reference

```cpp
// ── 二分查找: first element >= q ──
auto it = lower_bound(a.begin(), a.end(), q);
if(it != a.end() && *it == q) pos = (int)(it - a.begin()) + 1;

// ── 二分查找: first element > q ──
auto it = upper_bound(a.begin(), a.end(), q);

// ── hand-rolled, half-open ──
int lo = 0, hi = n;
while(lo < hi){
    int mid = lo + (hi - lo) / 2;
    if(cond(mid)) hi = mid;
    else          lo = mid + 1;
}

// ── 二分答案: smallest feasible ──
int lo = 0, hi = MAX;
while(lo < hi){ int mid = lo+(hi-lo)/2;   if(ok(mid)) hi = mid;   else lo = mid+1; }

// ── 二分答案: largest feasible ──
int lo = 0, hi = MAX;
while(lo < hi){ int mid = lo+(hi-lo+1)/2; if(ok(mid)) lo = mid;   else hi = mid-1; }
```

---

**The sentence to remember:**

> `lower_bound` 給你一個 **iterator**；要變成位置就 `- begin()` 再加 1。
> 而二分答案沒有陣列可搜 —— 你搜的是答案本身。
