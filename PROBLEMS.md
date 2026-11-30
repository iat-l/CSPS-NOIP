# Problems to solve

**This is your "what do I do today" file.** [STUDY-PLAN.md](STUDY-PLAN.md) is the year map;
this is the short list. Tick things off as you go — it should stay small.

You solve on Luogu. When one is AC, save the code to `solutions/P<id>_<title>.cpp`.

---

## Phase 0 — audit complete · 8 / 8

Finished 30 Nov 2026, one day ahead of schedule. Result:

| # | Problem | Technique | Result |
|---|---|---|---|
| 1 | P1177 快速排序 | sort | **AC, first try** |
| 2 | P1090 合并果子 | heap greedy | 10/100 → learned heap |
| 3 | P1204 挤牛奶 | interval sweep | needed the answer, then fixed it alone |
| 4 | P2367 语文成绩 | difference array | TLE → learned it |
| 5 | P1102 A-B 数对 | hash-map counting | logic correct (score unconfirmed) |
| 6 | P1873 砍树 | binary search on answer | 70 → found the overflow yourself → 100 |
| 7 | P1048 采药 | 01 knapsack | **AC, first try** |
| 8 | P1094 纪念品分组 | two pointers greedy | **AC** |

### What it actually found

**Solid already — no work needed:**

- Sorting with a comparator
- Greedy + two pointers
- 01 knapsack

All three went through **first try, no help**. Your self-assessment was accurate.

**Four missing tools** (each was a new *technique*, never a competence problem):

1. Heap-driven greedy — "the set changes and I keep needing the minimum"
2. Interval sweep — merge blocks, commit when a gap appears
3. Difference array — "many range updates, one final read"
4. Binary search on the answer — "minimise the maximum" / "maximise the minimum"

Every one of these, once shown, you implemented correctly. That is the shape of a
person who can code and simply hasn't met the technique yet.

**Recurring habit to fix:** integer overflow. It showed up in P1873 (caught it yourself)
and nearly in P1102. Rule: when the problem states a bound like `2^30`, work out the largest
possible value on paper before you pick a type.

---

## Right now — repair week

Eight problems, no new concepts — just reps for the four gaps above.

| # | Problem | 難度 | Closes which gap | Done |
|---|---|---|---|---|
| 1 | [P2249 查找](https://www.luogu.com.cn/problem/P2249) | 普及- | binary search mechanics — warm-up | ☐ |
| 2 | [P1182 数列分段 Section II](https://www.luogu.com.cn/problem/P1182) | 普及/提高- | binary search on answer | ☐ |
| 3 | [P2678 跳石头](https://www.luogu.com.cn/problem/P2678) | 普及/提高- | binary search on answer | ☐ |
| 4 | [P1024 一元三次方程求解](https://www.luogu.com.cn/problem/P1024) | 普及- | binary search on reals | ☐ |
| 5 | [P3397 地毯](https://www.luogu.com.cn/problem/P3397) | 普及- | difference array, 2-D | ☐ |
| 6 | [P5019 铺设道路](https://www.luogu.com.cn/problem/P5019) | 普及/提高- | difference array / greedy | ☐ |
| 7 | [P3817 小A的糖果](https://www.luogu.com.cn/problem/P3817) | 普及- | greedy, cool-down | ☐ |
| 8 | [P1309 瑞士轮](https://www.luogu.com.cn/problem/P1309) | 普及/提高- | sorting under repeated updates | ☐ |

**Order matters.** 1–4 are one block (binary search), 5–6 are another (difference), 7–8 cool down.
The 45-minute cap no longer applies — these are for understanding, not measurement. Take as
long as you need, but write the **key idea** in the file header when you save it.

If a binary search problem goes badly, go back and re-read
[concepts/queue.md](concepts/queue.md) §5 — the "snapshot vs live view" idea is the same one.

---

## After that

Phase 1 starts **14 Dec 2026** — recursion, search, and basic graph theory.
The full week-by-week list for every phase is in [STUDY-PLAN.md](STUDY-PLAN.md) §6.

---

## Done

| Date | Problem | Result | Note |
|---|---|---|---|
| 11-29 | P1177 快速排序 | AC 100 | `sort` — first try |
| 11-29 | P1090 合并果子 | 10 → AC | 排序後前綴累加，合併結果沒放回池中；改用 min-heap |
| 11-29 | P3378 【模板】堆 | AC | API 正確；缺 `sync_with_stdio(false)`，實測慢 5.4× |
| 11-29 | P1204 挤牛奶 | 需提示 → AC | 缺 `else` 分支，區塊狀態沒有重置；自己補上了 |
| 11-29 | P2367 语文成绩 | TLE → AC | 區間暴力 O(n·p)；改用差分陣列 + 快速讀入 |
| 11-29 | P1048 采药 | AC | 01 背包，倒序迴圈 — first try |
| 11-29 | P1873 砍树 | 70 → AC 100 | `int wood` 溢出（上限 4×10¹¹）；自己改成 `long long` |
| 11-30 | P1102 A-B 数对 | 邏輯正確 | `unordered_map` 計數方向對；`target` 用 `int` 只剩 1 的餘量 |
| 11-30 | P1094 纪念品分组 | AC | 排序 + 雙指針；與最大匹配暴力對拍 60 組全過 |
