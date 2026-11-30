# MOIS 2027 + CSP-S 2027 — Training Plan

**Student:** Form 4 (高一), Macau
**Start:** 30 November 2026
**Budget:** 10–15 hours / week
**Baseline (Nov 2026):** comfortable with sorting, greedy, simple DP — Luogu 普及/提高- level
**Primary tool:** Luogu (洛谷) · **Language:** C++17 (only)

---

## 0. The one-paragraph version

You have **16 months** and you are starting from 普及/提高-. That is genuinely enough time to reach
CSP-S 一等獎 / MOIS 金獎 level **if and only if** you stop collecting problems you already
can solve and instead spend most of your hours on the 提高+/省選- and 普及+/提高 problems you *cannot* yet solve.
Your two hard deadlines are **MOIS 2027 (~mid-March 2027)** and **CSP-S 2027 第二輪
(~end-Oct 2027)**. Everything below works backwards from those two dates.

---

## 1. Goals — what "success" means at each checkpoint

| When | Event | Realistic target | Stretch target |
|---|---|---|---|
| Jan 2027 | Self-check | 普及+/提高 solvable in ~1h, 40% success | 50% |
| **~14 Mar 2027** | **MOIS 2027** | **銅獎 / 銀獎** (solve 1–2 full problems + partials) | 金獎 |
| Jun 2027 | Self-check | 提高+/省選- solvable with hints, 普及+/提高 at 70% | 提高+/省選- solo at 30% |
| **~18 Sep 2027** | **CSP-S 2027 第一輪** | Pass comfortably (Macau S-threshold was 27.5/100 in 2026) | 60+/100 |
| **~30 Oct 2027** | **CSP-S 2027 第二輪** | **二等獎** (≈150+/400) | 一等獎 (≈250+/400) |
| Form 5–6 | MOIC → NOI 代表隊 | Top-80 C++ in MOIS is the entry gate | — |

> **Reality check on MOIS:** MOIS is a single 210-minute online round with 3–4 problems.
> Scoring is judged per test case, and a prize requires **at least one test case passed**.
> Gold:Silver:Bronze = 1:2:3, and at most 60% of attendees win anything.
> So "solve problem 1 completely + grab subtasks on 2–3" beats "attempt everything, finish nothing."

---

## 2. Competition calendar (as known in Nov 2026)

| Event | 2026 actual | 2027 expectation | Notes |
|---|---|---|---|
| MOI registration opens | 16 Feb 2026 | early Feb 2027 | at `events.mcs.mo` — **watch this, don't miss it** |
| MOI-S (MOIS) | **15 Mar 2026, 14:00–17:30** | **~14 or 21 Mar 2027** | 210 min, 3–4 problems, online, own contest client |
| MOI-C (final) | 28–29 Mar 2026 | late Mar 2027 | invitation only, via MOIS C++ top-80 |
| CSP-S 第一輪 | 19 Sep 2026, 14:30–16:30 | ~18 Sep 2027 | **paper test**, 100 pts, 2 hours |
| CSP-S 第二輪 | 31 Oct 2026, 14:30–18:30 | ~30 Oct 2027 | 4 problems / 400 pts / 4 hours, at 勞校中學 |

**Rules that actually matter to you**

- **MOIS accepts Python, but only C++ scores count for MOIC selection.** Ignore Python entirely. C++ only.
- **MOIS is open to 高中及以下** — you can enter every year from now on.
- **CSP registration is not self-service in Macau.** The 澳門區負責人 registers you; you must
  confirm through your school during the payment window. **Tell your teacher in June 2027**
  that you intend to sit CSP-S — schools sometimes only forward students they know about.
- 2026 Macau thresholds: J ≥ 32, S ≥ 27.5 (out of 100) to reach round 2. Round 1 is a *gate*,
  not a ranking — but a gate you can fail. Do not skip 初賽 prep.

> Dates for 2027 are **projections** based on the 2026 pattern. Confirm on
> [noi.ccf.org.cn](https://noi.ccf.org.cn/) and [mcs.mo](https://www.mcs.mo/) once announced,
> then shift the phase dates in §4 by the same number of days.

---

## 3. Your setup

You solve on Luogu. VS Code is where the finished code lives — an **archive and reference
library**, not a build environment.

- **Compiler:** GCC 16.2.0 (MinGW-w64) — installed and on `PATH`, if you ever want to run
  something locally. Nothing in this plan requires it.
- **VS Code:** `ms-vscode.cpptools` gives C++ syntax highlighting and IntelliSense while you
  read and store code.

### Saving a solution

1. Solve it on Luogu until it's **AC**.
2. New file in `solutions/`, named `P1048_采药.cpp` → `P<id>_<title>.cpp`.
3. Paste the AC code in.
4. Save.

**Naming rule: always start the filename with the Luogu ID.** It sorts correctly, it's unique,
and six months from now `P3373` is what you'll search for — not "那题线段树".

### Put a header on every file

Future-you is a different person with none of today's context. Two lines of comment save an hour.

```cpp
// P1048 采药
// 2026-12-05 · 32 min · 一次AC
// 关键: dp[j] 倒序遍历, 保证每件物品只用一次
```

That last line is the whole point. The code is already on Luogu — the *insight* is what you
can't get back later.

---

## 4. The 48-week map

| # | Phase | Dates | Weeks | Focus |
|---|---|---|---|---|
| 0 | Reset & baseline | 30 Nov – 13 Dec 2026 | 2 | Audit what you actually know |
| 1 | Foundations, for real | 14 Dec 2026 – 17 Jan 2027 | 5 | Sorting, prefix sums, binary search, search, basic graphs |
| 2 | DP core | 18 Jan – 21 Feb 2027 | 5 | Knapsack, LIS, interval, tree DP |
| 3 | **MOIS sprint** | 22 Feb – 14 Mar 2027 | 3 | Shortest paths, MST, mocks, subtask strategy |
| — | **MOIS 2027** | **~14 Mar 2027** | — | — |
| 4 | Post-mortem & fill gaps | 15 Mar – 25 Apr 2027 | 6 | Whatever MOIS exposed |
| 5 | Advanced structures | 26 Apr – 20 Jun 2027 | 8 | BIT, segment tree, monotonic stack, strings |
| 6 | Summer deep block | 21 Jun – 22 Aug 2027 | 9 | Graph theory, math, number theory, volume |
| 7 | 初賽 theory sprint | 23 Aug – 18 Sep 2027 | 4 | Paper-test syllabus + past papers |
| — | **CSP-S 第一輪** | **~18 Sep 2027** | — | — |
| 8 | 復賽 sprint | 19 Sep – 30 Oct 2027 | 6 | 4-hour mocks, subtask discipline |
| — | **CSP-S 第二輪** | **~30 Oct 2027** | — | — |

---

## 5. The weekly rhythm

This is the shape of almost every week for the next year. Adjust hours, keep the shape.

| Day | Time | What |
|---|---|---|
| Mon | 1.0h | **Learn.** Read the topic, study 1–2 worked examples, hand-write the template from memory |
| Tue | 1.0h | **Practice.** 2 problems, same topic, 普及/提高- → 普及+/提高 |
| Wed | 1.0h | **Fix.** Re-solve yesterday's failures without looking at the solution |
| Thu | 1.0h | **Practice.** 2 more problems, one of them 普及+/提高 |
| Fri | 0.5h | **Deload.** Read a solution to a problem you couldn't do. No pressure |
| Sat | 3.0h | **Contest block.** A 3-hour timed set, or a single hard problem you sit with |
| Sun | 2.5h | **Consolidate.** 補題 + write notes + error log |

**Total ≈ 10.5–13h/week.** That is the honest cost of this plan. If a week collapses
(school exams, illness), do Mon+Sat only and move on — do not "make up" the hours.

### What "learn a topic" means concretely

1. Read the concept — know **when** it applies, not just **how** it works.
2. Write the template **from memory** on paper. If you can't, you don't know it yet.
3. Do 2 easy problems to confirm you can operate it.
4. Do 1 problem where the topic is **not** signposted in the title. That's the real test.

### 補題 protocol (non-negotiable)

When you fail a problem:

1. **Stop.** Write down, in one sentence, where your idea broke.
2. Look at the solution **for one hint only** — the key step, not the code.
3. Close it. Rewrite from scratch.
4. Compare with the best solution. Write one line: *"I didn't think of ___ because ___."*
5. Tag the failure (see §11) and move it into your error log.

Solving 3 problems deeply beats solving 10 by reading solutions.

---

## 6. Phase-by-phase detail with Luogu problem lists

Difficulty labels are Luogu's own 難度 scale, easiest to hardest:
**入門 · 普及- · 普及/提高- · 普及+/提高 · 提高+/省選- · 省選/NOI-**

> **Note on IDs:** every problem below is a standard Luogu problem. If an ID ever doesn't
> match the title, search the title on Luogu — titles are stable, IDs occasionally get merged.

---

### Phase 0 — Reset & baseline (2 weeks)

**Goal:** find out precisely what you can and cannot do, so the next 10 months aren't guesswork.

**Week 0.1 — Audit.** Work through this list cold, 45 minutes each, no solutions. Log pass/fail.

| ID | Title | Difficulty | Skill being tested |
|---|---|---|---|
| P1177 | 【模板】快速排序 | 普及- | `sort` + comparator |
| P1090 | 合并果子 | 普及/提高- | `priority_queue`, greedy |
| P1204 | 挤牛奶 | 普及- | interval merging |
| P2367 | 语文成绩 | 普及- | difference array |
| P1102 | A-B 数对 | 普及- | `map` / two pointers / binary search |
| P1873 | 砍树 | 普及- | binary search on answer |
| P1094 | 纪念品分组 | 普及- | greedy + two pointers |
| P1048 | 采药 | 普及- | 01 knapsack |

**Week 0.2 — Repair.** Fix the gaps the audit exposed. Add:

| ID | Title | Difficulty |
|---|---|---|
| P2249 | 查找 | 普及- |
| P1182 | 数列分段 Section II | 普及/提高- |
| P2678 | 跳石头 | 普及/提高- |
| P3397 | 地毯 | 普及- |
| P5019 | 铺设道路 | 普及/提高- |
| P1309 | 瑞士轮 | 普及/提高- |
| P1024 | 一元三次方程求解 | 普及- |
| P3817 | 小A的糖果 | 普及- |

**Checkpoint:** you can write a `sort` comparator, a prefix sum, a difference array, and a
binary-search-on-answer skeleton **from memory** without looking anything up.

---

### Phase 1 — Foundations, for real (5 weeks)

**Goal:** recursion, search, and elementary graph theory become automatic. This is the
phase that separates "can code" from "can compete."

**Week 1.1 — Recursion & backtracking**

| ID | Title | Difficulty |
|---|---|---|
| P1219 | 八皇后 | 普及/提高- |
| P1036 | 选数 | 普及- |
| P1706 | 全排列问题 | 普及- |
| P2089 | 烤鸡 | 普及- |
| P2392 | kkksc03考前临时抱佛脚 | 普及- |
| P1101 | 单词方阵 | 普及- |
| P2036 | PERKET | 普及- |

**Week 1.2 — DFS / BFS on grids and graphs**

| ID | Title | Difficulty |
|---|---|---|
| P1443 | 马的遍历 | 普及- |
| P1605 | 迷宫 | 普及- |
| P1331 | 海战 | 普及- |
| P1019 | 单词接龙 | 普及/提高- |
| P5318 | 【深基18.例3】查找文献 | 普及- |
| P3916 | 图的遍历 | 普及/提高- |

**Week 1.3 — DAG, topological sort, union-find**

| ID | Title | Difficulty |
|---|---|---|
| P3367 | 【模板】并查集 | 普及/提高- |
| P1551 | 亲戚 | 普及/提高- |
| P1113 | 杂务 | 普及/提高- |
| P1807 | 最长路 | 普及/提高- |
| P4017 | 最大食物链计数 | 普及/提高- |
| P1455 | 搭配购买 | 普及/提高- |

**Week 1.4 — Greedy, properly**

| ID | Title | Difficulty |
|---|---|---|
| P1223 | 排队接水 | 普及- |
| P1208 | 混合牛奶 | 普及- |
| P1080 | 国王游戏 | 提高+/省選- |
| P2123 | 皇后游戏 | 省選/NOI- |
| P1082 | 同余方程 | 普及+/提高 |
| P1970 | 花匠 | 普及/提高- |

**Week 1.5 — Consolidation + first mock**

No new topics. Re-solve everything you failed in weeks 1.1–1.4. Then sit one **3-hour mock**
and write a full post-mortem. Recommended: Luogu 普及組 past NOIP sets (search
「NOIP 普及组 真题」 in Luogu's 题单).

**Checkpoint:** you can write BFS, DFS-backtracking, topological sort, and DSU from memory.
You can read a problem and say "this is a graph" before reading the constraints.

---

### Phase 2 — DP core (5 weeks)

**Goal:** DP is the single highest-return topic for both MOIS and CSP-S. Five weeks here,
no skipping.

**Week 2.1 — Linear DP & knapsack**

| ID | Title | Difficulty |
|---|---|---|
| P1216 | 数字三角形 | 普及- |
| P1002 | 过河卒 | 普及- |
| P1616 | 疯狂的采药 (完全背包) | 普及- |
| P1060 | 开心的金明 | 普及- |
| P1164 | 小A点菜 | 普及- |
| P1049 | 装箱问题 | 普及- |
| P1064 | 金明的预算方案 | 普及+/提高 |
| P2758 | 编辑距离 | 普及/提高- |

**Week 2.2 — LIS / LCS / subsequences**

| ID | Title | Difficulty |
|---|---|---|
| P1091 | 合唱队形 | 普及- |
| P1020 | 导弹拦截 | 普及+/提高 |
| P1439 | 【模板】最长公共子序列 | 普及+/提高 |
| P2196 | 挖地雷 | 普及/提高- |
| P1541 | 乌龟棋 | 普及+/提高 |

**Week 2.3 — Interval DP**

| ID | Title | Difficulty |
|---|---|---|
| P1880 | 石子合并 | 普及+/提高 |
| P1063 | 能量项链 | 普及+/提高 |
| P1220 | 关路灯 | 普及+/提高 |
| P4170 | 涂色 | 省選/NOI- |
| P3205 | 合唱队 | 普及+/提高 |

**Week 2.4 — Tree DP**

| ID | Title | Difficulty |
|---|---|---|
| P1352 | 没有上司的舞会 | 普及/提高- |
| P2016 | 战略游戏 | 普及/提高- |
| P1122 | 最大子树和 | 普及/提高- |
| P2015 | 二叉苹果树 | 普及+/提高 |
| P2014 | 选课 | 普及+/提高 |

**Week 2.5 — DP consolidation**

| ID | Title | Difficulty |
|---|---|---|
| P1282 | 多米诺骨牌 | 普及+/提高 |
| P5020 | 货币系统 | 普及+/提高 |
| P1983 | 车站分级 | 普及+/提高 |
| P2058 | 海港 | 普及/提高- |

**Checkpoint:** given a problem, you can name the DP state `dp[i][j] = ...` in English in
under two minutes, and you can spot "knapsack in disguise" problems.

---

### Phase 3 — MOIS sprint (3 weeks)

**Goal:** peak for ~14 March. This phase is **60% mock contests, 40% new material**.

**Week 3.1 — Shortest paths + MST**

| ID | Title | Difficulty |
|---|---|---|
| P3371 | 【模板】单源最短路径（弱化版） | 普及/提高- |
| P4779 | 【模板】单源最短路径（标准版） | 普及/提高- |
| P3385 | 【模板】负环 | 普及/提高- |
| P1629 | 邮递员送信 | 普及/提高- |
| P3366 | 【模板】最小生成树 | 普及/提高- |
| P1119 | 灾后重建 | 普及+/提高 |

**Week 3.2 — LCA + harder graph**

| ID | Title | Difficulty |
|---|---|---|
| P3379 | 【模板】最近公共祖先（LCA） | 普及/提高- |
| P5836 | Milk Visits | 普及/提高- |
| P2296 | 寻找道路 | 普及/提高- |
| P1073 | 最优贸易 | 普及+/提高 |
| P1522 | 牛的旅行 | 普及+/提高 |

**Week 3.3 — Pure mock week**

No new problems. Three timed 210-minute mocks (match MOIS exactly — same clock window
if you can, 14:00–17:30). Sources: MOI past papers (ask MCS / your teacher), Luogu
CSP-S 普及+/提高 mock sets, or any 3–4 problem set.

**MOIS subtask strategy — read this twice:**

1. **Read all problems first, 10 minutes.** Decide problem 1 as your guaranteed solve.
2. **Solve problem 1 completely.** Half-solved problems score nothing on the hidden subtasks
   you didn't anticipate.
3. **Write brute force for problems 2–4.** A correct `O(2^n)` that passes the small subtask
   is worth real points and takes 15 minutes.
4. **Only then** try to optimise. Never leave an hour unused with zero code on the board.
5. **Remeasure memory/time limits** before submitting. MOIS penalties for overflow/TLE are brutal.
6. **Never** submit code you haven't run on the samples. Luogu's 自测 panel takes custom
   input — paste the sample in and check before you submit.

**Checkpoint:** three mocks done, each with a written post-mortem listing seconds lost to
slow starts, misread statements, and avoidable REs.

---

### Phase 4 — Post-mortem & fill gaps (6 weeks)

**Goal:** MOIS exposed specific weaknesses. Fix *those*, not a generic syllabus.

**Weeks 4.1–4.2 — Gap repair.** Take every problem you failed in Phase 3 mocks and re-solve
it from scratch. Anything still failing becomes a new 2-week topic.

**Weeks 4.3–4.4 — Number theory & math toolkit** (MOIS and CSP-S both lean on this)

| ID | Title | Difficulty |
|---|---|---|
| P1226 | 【模板】快速幂 | 普及- |
| P3383 | 【模板】线性筛素数 | 普及- |
| P3811 | 【模板】乘法逆元 | 普及/提高- |
| P1495 | 曹冲养猪 (CRT) | 提高+/省選- |
| P4549 | 【模板】裴蜀定理 | 普及/提高- |
| P3390 | 【模板】矩阵快速幂 | 普及+/提高 |
| P1962 | 斐波那契数列 | 普及+/提高 |
| P3807 | 【模板】卢卡斯定理 | 提高+/省選- |
| P1044 | 栈 (Catalan) | 普及- |

**Weeks 4.5–4.6 — Two more mocks + review**

**Checkpoint:** you have a personal list of ≤10 "known holes" and they're all closed or scheduled.

---

### Phase 5 — Advanced data structures (8 weeks)

**Goal:** the 提高+/省選- toolkit. This is what CSP-S 一等獎 requires.

**Weeks 5.1–5.2 — Fenwick tree (BIT)**

| ID | Title | Difficulty |
|---|---|---|
| P3374 | 【模板】树状数组 1 | 普及+/提高 |
| P3368 | 【模板】树状数组 2 | 普及+/提高 |
| P1908 | 逆序对 | 普及/提高- |
| P1966 | 火柴排队 | 提高+/省選- |
| P1816 | 忠诚 | 普及/提高- |

**Weeks 5.3–5.5 — Segment tree**

| ID | Title | Difficulty |
|---|---|---|
| P3372 | 【模板】线段树 1 | 普及+/提高 |
| P3373 | 【模板】线段树 2 | 普及+/提高 |
| P2880 | Balanced Lineup | 普及/提高- |
| P3865 | 【模板】ST表 | 普及/提高- |
| P1198 | 最大数 | 普及+/提高 |

**Weeks 5.6–5.7 — Monotonic stack/queue, two pointers**

| ID | Title | Difficulty |
|---|---|---|
| P5788 | 【模板】单调栈 | 普及/提高- |
| P1886 | 滑动窗口 | 普及/提高- |
| P1440 | 求m区间内的最小值 | 普及/提高- |
| P1631 | 序列合并 | 普及+/提高 |
| P1168 | 中位数 | 普及/提高- |

**Week 5.8 — Strings**

| ID | Title | Difficulty |
|---|---|---|
| P3375 | 【模板】KMP字符串匹配 | 普及+/提高 |
| P3370 | 【模板】字符串哈希 | 普及- |
| P2580 | 于是他错误的点名开始了 (Trie) | 普及/提高- |
| P4824 | [USACO15FEB] Censoring S | 提高+/省選- |

**Checkpoint:** you can write a segment tree with lazy propagation from memory in under
25 minutes, correct on the first compile. That specific skill is worth ~50 points in a
real contest.

---

### Phase 6 — Summer deep block (9 weeks)

**Goal:** volume and breadth. Summer is the only time you get long uninterrupted sessions —
use it for the hardest topics, not for easy problems.

| Weeks | Topic | Key problems |
|---|---|---|
| 6.1–6.2 | Bitmask DP | P1896 互不侵犯 · P1879 Corn Fields · P1433 吃奶酪 · P1171 售货员的难题 |
| 6.3 | Digit DP | P2602 数字计数 · P2657 windy数 · P4999 烦人的数学作业 |
| 6.4–6.5 | Tree DP advanced | P1273 有线电视网 · P1272 重建道路 · P3258 松鼠的新家 |
| 6.6 | Tarjan: SCC / cut vertices | P3387 缩点 · P3388 割点 · P5058 割点 · P2661 信息传递 |
| 6.7 | Euler paths, bipartite | P2731 骑马修栅栏 · P1341 无序字母对 |
| 6.8 | Bitwise / linear basis | P2114 起床困难综合症 · P4551 最长异或路径 · P3812 线性基 |
| 6.9 | 真題 blitz | 4 full NOIP/CSP-S 复赛 sets, timed |

**Checkpoint:** you can solve a random 提高+/省選- problem in 90 minutes without outside help, roughly
40% of the time.

---

### Phase 7 — 初賽 theory sprint (4 weeks)

**This is a written paper, not code.** Two hours, 100 points, no compiler. Many strong
coders fail here because they never study it. Do not be one of them.

**Paper structure (CSP-S 第一輪, 2022–2026 format)**

| Section | Format | Points |
|---|---|---|
| 單項選擇 | 15 questions × 2 | 30 |
| 閱讀程序 | 3 programs, several sub-questions each | 40 |
| 完善程序 | 2 programs, fill the blanks | 30 |

**Syllabus to cover, week by week**

*Week 7.1 — Computer fundamentals*
- Number bases: binary/octal/hex conversion, fast mental arithmetic
- Sign representation: 原碼 / 反碼 / 補碼 (two's complement) — *guaranteed to appear*
- Bitwise ops: AND/OR/XOR/shift, `x & -x`, popcount
- Storage units: B/KB/MB/GB, and image size = W × H × bit-depth ÷ 8
- Character encoding: ASCII, Unicode, UTF-8 (Chinese char = 3 bytes in UTF-8)
- Networking: OSI 7 layers, TCP vs UDP, IP/subnet mask, DNS, common ports

*Week 7.2 — Data structures & algorithms as theory*
- Stack/queue/linked list/tree/graph properties
- Binary tree: traversal orders, complete-binary-tree index arithmetic (`2i`, `2i+1`)
- Complexity analysis: derive big-O from a code snippet by inspection
- Sorting: which are stable, comparison counts, best/worst cases — **memoise this table**
- Hash tables: collision resolution

*Week 7.3 — Algorithm reading*
- Read a program on paper and predict its output — practise 20+ of these
- Fill in missing lines of a correct program
- Recursion tracing, DP table tracing

*Week 7.4 — Past papers + maths*
- **Sit every CSP-S 初賽 paper from 2019–2026, timed, 2 hours each.** This is the
  single highest-value activity of this phase.
- Maths gaps: permutations/combinations, pigeonhole principle, inclusion–exclusion,
  probability, matrix basics, GCD/同余

**Checkpoint:** scoring 55+/100 on 2019–2021 papers and 65+/100 on recent ones.

---

### Phase 8 — 復賽 sprint (6 weeks)

**Goal:** convert skill into score under a 4-hour clock with 4 problems.

**Weeks 8.1–8.4 — A full timed 4-hour mock every Saturday.**

Use real NOIP/CSP-S 提高組 sets from 2015–2026. Rules:
- Same time of day as the real contest (14:30–18:30)
- No editor autocomplete, no AI, no solution reading mid-contest
- Submit to Luogu, record the actual score

After each mock, fill in this table:

| Problem | Points | Planned | Why lost |
|---|---|---|---|
| T1 | /100 | 100 | |
| T2 | /100 | 80 | |
| T3 | /100 | 30 | |
| T4 | /100 | 10 | |

**Weeks 8.5–8.6 — Targeted repair + two final mocks.**

**CSP-S 復賽 scoring discipline — the whole game is here:**

1. **T1 must be 100.** It is a reading-comprehension problem, not an algorithm problem.
   Budget 40 minutes. If it's not done in 40, you've misread it.
2. **T2 in 60 minutes.** If your algorithm is `O(n²)` and `n ≤ 10^5`, write the brute force
   first, submit, then optimise. Never sit on a WA.
3. **T3/T4: brute force only.** A correct exponential that passes subtask 1 is worth
   20–40 points. An "elegant" unsolved solution is worth 0.
4. **Submit early and often.** Luogu-style judges score per file; there is no penalty for
   resubmitting a better version.
5. **Last 20 minutes: never debug.** Re-read submissions, check file names, check that
   `freopen` is right (the real judge reads standard input — but practice matching the
   problem's stated I/O exactly).

---

## 7. The three things that actually decide your result

1. **Solve problems you can't solve.** Your current habit — most likely — is finishing
   problems that are comfortably at your level. That feels productive and produces almost
   no improvement. **Aim for ~40% failure rate.** If you're succeeding at everything, the
   problems are too easy. If you're failing everything, too hard.

2. **Write the template from memory, weekly.** Segment tree, BIT, DSU, Dijkstra, BFS, KMP.
   Under contest pressure, code you've only read does not come out of your fingers. Ten
   minutes a week writing these cold is worth more than 50 problems of reading.

3. **Keep an error log.** One line per failure, tagged by cause (§11). Review it before
   every contest. Your own mistakes are a far better problem set than any 題單.

---

## 8. Resources

| What | Where |
|---|---|
| Problems, judge, editorials | [luogu.com.cn](https://www.luogu.com.cn) |
| Official 題單 (curated by topic) | Luogu → 題庫 → 題單 → search 「入門」「普及」「提高」 |
| CSP/NOI announcements | [noi.ccf.org.cn](https://noi.ccf.org.cn/) |
| Macau MOI rules & results | [mcs.mo](https://www.mcs.mo/) · [moi-stats.mcs.mo](https://moi-stats.mcs.mo/) |
| Macau MOI registration | `events.mcs.mo` |
| Algorithms reference | OI Wiki — [oi-wiki.org](https://oi-wiki.org/) |
| Past papers | Luogu 題單 「历年真题」, or the CSP/NOIP tag in 題庫 |

---

## 9. Progress tracker

Copy this into a new file each month. Do not skip measurement — a plan you don't
measure is a wish.

| Metric | Dec | Jan | Feb | Mar | Apr | May | Jun |
|---|---|---|---|---|---|---|---|
| Problems solved (unique) | | | | | | | |
| Of those, 普及+/提高 or harder | | | | | | | |
| First-try AC rate (%) | | | | | | | |
| Total hours | | | | | | | |
| Mocks sat | | | | | | | |
| Best mock score | | | | | | | |
| Current Luogu 難度 ceiling | | | | | | | |

---

## 10. Monthly self-test

On the last Sunday of each month, sit **one 3-hour set** (any 3 problems at or slightly
above your ceiling). Score it honestly. If you've gone two months without your ceiling
rising, change the plan — come back and re-read §7.

---

## 11. Error taxonomy

Tag every failed submission with one letter. After three months you'll see a pattern, and
that pattern is your actual syllabus.

| Tag | Meaning | Fix |
|---|---|---|
| **A** | Misread the problem | Re-read constraints twice; write the input format on paper |
| **B** | Wrong algorithm chosen | Study problem-classification; practise "constraint → complexity" mapping |
| **C** | Edge case (n=1, empty, negative, overflow) | Use `long long` by default; test boundaries first |
| **D** | Implementation bug (index, init, off-by-one) | Debug with sanitizer build; write a brute force to diff |
| **E** | Complexity / TLE | Compute the limit before coding, not after |
| **F** | Knowledge gap | Add to the 2-week repair list |

---

## 12. Standing rules

- **C++ only.** No Python, no exceptions — MOIS selection ignores Python scores.
- **One language, one template.** Do not collect five templates. One, memorised.
- **Never read a full solution before writing something.** Even a wrong attempt teaches more.
- **Always run the samples.** Every single submission.
- **`long long` by default.** `int` is an optimisation you earn, not a default.
- **Take one full rest day per week.** Burnout at week 12 ruins weeks 13–48.
- **Protect school grades.** A Form 4 student who drops from top-10 to bottom-half because
  of competitive programming will be told to stop — and then it's over. This plan is
  10–15h/week precisely so it fits *alongside* school, not instead of it.
- **Back up `solutions/` to a private git repo.** Losing a year of solutions to a dead SSD
  is a real thing that happens.

---

## 13. What happens after October 2027

If CSP-S 2027 goes well, keep going through Form 5:

- Sit MOIS 2028 again — top-80 C++ gets you into MOIC, and MOIC is the NOI-team qualifier.
- Add 省選/NOI- volume: persistent segment trees, heavy-light decomposition, flows, more advanced DP.
- Target MOIS 金獎 in Form 5, then MOIC in Form 6.

You started at 普及/提高- in Form 4. That is early enough to be genuinely competitive at NOI level
by Form 6 — earlier than most people who reach it.

---

*Plan generated 29 November 2026. Re-check competition dates in February 2027 and shift
phases accordingly.*
