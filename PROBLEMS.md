# Problem list

**What to solve next.** The year map is [STUDY-PLAN.md](STUDY-PLAN.md); this file is the
working checklist. Solve on Luogu, save the AC code to `solutions/P<id>_<title>.cpp`.

Last updated: 5 Dec 2026 · **audit complete, 8/8** · next milestone: **MOIS 2027, ~mid-March**

---

## ▶ Do these next — repair week

The audit found **four missing techniques**, not four weak skills. These eight problems are
reps for exactly those four. No new concepts — if one feels hard, it's the technique being
unfamiliar, not you.

| | Problem | 難度 | What it drills |
|---|---|---|---|
| ✅ | [P2249 查找](https://www.luogu.com.cn/problem/P2249) | 普及- | binary search mechanics — warm-up |
| ☐ | [P1182 数列分段 Section II](https://www.luogu.com.cn/problem/P1182) | 普及/提高- | **binary search on the answer** |
| ☐ | [P2678 跳石头](https://www.luogu.com.cn/problem/P2678) | 普及/提高- | **binary search on the answer** |
| ☐ | [P1024 一元三次方程求解](https://www.luogu.com.cn/problem/P1024) | 普及- | binary search over reals |
| ☐ | [P3397 地毯](https://www.luogu.com.cn/problem/P3397) | 普及- | **difference array, 2-D** |
| ✅ | [P5019 铺设道路](https://www.luogu.com.cn/problem/P5019) | 普及/提高- | **difference array / greedy** |
| ✅ | [P3817 小A的糖果](https://www.luogu.com.cn/problem/P3817) | 普及- | greedy — cool-down |
| ☐ | [P1309 瑞士轮](https://www.luogu.com.cn/problem/P1309) | 普及/提高- | sorting under repeated updates |

**Two blocks plus a cool-down.** 1–4 are binary search (one idea, four costumes).
5–6 are the difference array. 7–8 are easy wins before Phase 1.

> **The 45-minute cap is off.** That rule existed to make the audit a fair *measurement*.
> These are for learning — take as long as they need. But write the **key idea** in the file
> header when you save, or you'll re-derive it in three months.

---

## Then — Phase 1 starts 14 Dec 2026

Recursion → search → basic graph theory. The week-by-week list is in
[STUDY-PLAN.md §6](STUDY-PLAN.md), Phase 1. Roughly 38 problems over 5 weeks.

First topic, week 1: **recursion and backtracking** — P1219 八皇后, P1036 选数,
P1706 全排列问题, P2089 烤鸡.

---

## Where the year is going

| Phase | Dates | Focus | State |
|---|---|---|---|
| **0** | 30 Nov – 13 Dec | diagnostic audit + repair | **audit done**, repair in progress |
| **1** | 14 Dec – 17 Jan | recursion, search, elementary graphs | next |
| **2** | 18 Jan – 21 Feb | DP core — knapsack, LIS, interval, tree | |
| **3** | 22 Feb – 14 Mar | MOIS sprint | |
| — | **~14 Mar** | **MOIS 2027** | |
| **4** | 15 Mar – 25 Apr | gap repair + number theory | |
| **5** | 26 Apr – 20 Jun | BIT, segment tree, monotonic stack, strings | |
| **6** | 21 Jun – 22 Aug | summer deep block | |
| **7** | 23 Aug – 18 Sep | 初賽 theory (written paper) | |
| — | **~18 Sep** | **CSP-S 第一輪** | |
| **8** | 19 Sep – 30 Oct | 復賽 sprint | |
| — | **~30 Oct** | **CSP-S 第二輪** | |

Detailed per-week problem lists for every phase: [STUDY-PLAN.md §6](STUDY-PLAN.md).

---

## Done — 12 solutions

| Date | Problem | 難度 | Result | What it taught |
|---|---|---|---|---|
| 11-29 | [P1177 快速排序](https://www.luogu.com.cn/problem/P1177) | 普及- | **AC 100** | `sort` — first try, no help |
| 11-29 | [P1090 合并果子](https://www.luogu.com.cn/problem/P1090) | 普及/提高- | 10 → **AC** | 合併結果要放回池中 → min-heap |
| 11-29 | [P3378 【模板】堆](https://www.luogu.com.cn/problem/P3378) | 普及/提高- | **AC** | heap API；缺 `sync_with_stdio` 慢 5.4× |
| 11-29 | [P1204 挤牛奶](https://www.luogu.com.cn/problem/P1204) | 普及- | 需提示 → **AC** | 缺 `else`，區塊狀態沒重置。自己補上 |
| 11-29 | [P2367 语文成绩](https://www.luogu.com.cn/problem/P2367) | 普及- | TLE → **AC** | 區間暴力 O(n·p) → 差分陣列 |
| 11-29 | [P1048 采药](https://www.luogu.com.cn/problem/P1048) | 普及- | **AC** | 01 背包，倒序迴圈 — first try |
| 11-29 | [P1873 砍树](https://www.luogu.com.cn/problem/P1873) | 普及- | 70 → **AC 100** | `int wood` 溢出（上限 4×10¹¹）。自己改成 `long long` |
| 11-30 | [P1102 A-B 数对](https://www.luogu.com.cn/problem/P1102) | 普及- | 邏輯正確 | `unordered_map` 計數方向對 |
| 11-30 | [P1094 纪念品分组](https://www.luogu.com.cn/problem/P1094) | 普及- | **AC** | 排序 + 雙指針，與最大匹配對拍全過 |
| 12-05 | [P3817 小A的糖果](https://www.luogu.com.cn/problem/P3817) | 普及- | **AC** | 貪心：差值優先從後一個拿走；對拍 DP 80 組全過 |
| 12-05 | [P5019 铺设道路](https://www.luogu.com.cn/problem/P5019) | 普及/提高- | **AC** | 差分和；對拍模擬 150 組全過 |
| 12-05 | [P2249 查找](https://www.luogu.com.cn/problem/P2249) | 普及- | AC（有隱藏 bug） | 手寫二分正確；但 `l<n-1` 應為 `l<n`，查詢等於最大值時回 -1 |

---

## Audit findings — keep these in mind

**Already solid.** Sorting with a comparator · greedy + two pointers · 01 knapsack.
All three went through **first try**. That is not luck.

**Four techniques added during the audit.** Heap-driven greedy · interval sweep ·
difference array · binary search on the answer. Each was a *missing tool*, never a
missing ability — once shown, every one of them got implemented correctly.

**The one recurring habit to break: integer overflow.** It appeared three times in one day:

| Problem | The bound | Why it bit |
|---|---|---|
| P3378 | `1 ≤ x < 2³¹` | fits `int` by exactly 1 |
| P1873 | `h ≤ 4×10⁵`, `N ≤ 10⁶` | total reaches 4×10¹¹ |
| P1102 | `a_i < 2³⁰`, `C < 2³⁰` | sum reaches `2³¹−2`, again by 1 |

> **Rule:** when the statement gives a `2^k` bound, write the worst-case value down on paper
> before choosing a type. `long long` costs nothing.

---

## 難度 scale (Luogu's own)

`入門` → `普及-` → `普及/提高-` → `普及+/提高` → `提高+/省選-` → `省選/NOI-` → `NOI+/CTSC`
