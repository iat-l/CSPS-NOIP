# Fast I/O — 每個檔案都加這 3 行

```cpp
ios::sync_with_stdio(false);
cin.tie(nullptr);
```

Put them as the **first two statements in `main()`**. Every single file, no exceptions.

---

## Why

By default `cin` / `cout` stay synchronised with C's `scanf` / `printf`. That lets you mix
the two safely, but it costs you: `cout` can't buffer freely, so output goes out a piece at a
time instead of in big chunks.

`sync_with_stdio(false)` breaks that link. `cout` is then free to buffer, and everything gets
much faster. `cin.tie(nullptr)` stops `cin` from flushing `cout` before every read.

---

## Measured, on your own P3378

Same input, same machine, same compiler: 200,000 operations producing 100,000 output lines.

| Version | Time |
|---|---|
| Your `P3378.cpp` (`endl`, no fast I/O) | **6068 ms** |
| `endl` → `'\n'` only | 6047 ms |
| `sync_with_stdio(false)` + `cin.tie(nullptr)` + `'\n'` | **1123 ms** |

Baseline for this machine — a program that does nothing but read one int and print 100,000
lines — is **1060 ms**. So the fast version is essentially free: the algorithm costs nothing,
and *all* the time in your version was I/O overhead.

**5.4× slower, and the fix is two lines.**

---

## The surprise: `endl` was not the problem

The usual advice is "replace `endl` with `'\n'` because `endl` flushes". Look at the table:
that change alone made it **6047 ms instead of 6068 ms**. Nothing.

Here's why. Without `sync_with_stdio(false)`, `cout` is already effectively unbuffered — it
writes through on every output regardless of whether you used `endl` or `'\n'`. So removing
`endl` removes a flush that wasn't costing anything, while the real cost was never touching
the buffer at all.

That's the trap: you apply the popular fix, it doesn't help, and you conclude the compiler is
broken. **Get `sync_with_stdio(false)` in first; then `'\n'` matters.**

Both together is the right answer — `'\n'` still avoids an explicit flush once buffering is on.

---

## When it actually matters

| Situation | Does it matter? |
|---|---|
| `n ≤ 10⁴` (P1090: 合并果子) | No. Not measurably. |
| `n ≥ 10⁵`, heavy output | **Yes.** Can be the whole difference. |
| Read 10⁶ integers | **Yes.** `cin` without this is ~5× slower than `scanf`. |
| Anything with `1 ≤ n ≤ 10⁶` | Assume yes. |

The rule of thumb: **if the problem says `10⁵` or `10⁶`, or you print more than ~10⁵ lines,
you need it.** Since it costs nothing and you can't always tell, just always write it.

Luogu's time limits are usually generous for the intended complexity, but a `10⁵`-scale
problem with `cin` and no fast I/O will make a correct `O(n log n)` solution run like `O(n)`
with a huge constant — and TLE with a *correct* algorithm is the most frustrating way to lose
points, because nothing about your code looks wrong.

---

## Standard header

Every file starts like this:

```cpp
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // ... your code
}
```

The `cout << '\n'` habit goes with it — never `endl` inside a loop.

---

## ⚠️ One conflict to know about

Once you've turned off sync, **don't mix `cin` / `cout` with `scanf` / `printf` or `puts`**.
They no longer share a buffer, and your output can appear out of order or get lost.

Pick one family and stay in it. In practice: use `cin` / `cout` everywhere, and only fall back
to `getchar`-based hand-rolled readers if a problem is genuinely extreme (`10⁶`+ values and a
tight limit).
