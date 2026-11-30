# Queue 與 Priority Queue

Your P1090 failed because you sorted once and chained the merges. The fix needs a
`priority_queue`. But you'll meet the plain `queue` first in Phase 1 (BFS), so this covers both.

**The one-line difference:**

| | 出來的順序 |
|---|---|
| `queue` | 先進去先出來 — whoever arrived first |
| `priority_queue` | 最小/最大的先出來 — whoever is best |

---

## 1. What a queue is

A queue is 排隊買奶茶.

- People join at the **back** (`push`)
- The shop serves from the **front** (`pop`)
- Nobody can jump the line

```
         push
          ↓
   ┌────┬────┬────┐
   │  c │  b │  a │
   └────┴────┴────┘
     back      front
               ↓
              pop
```

`a` arrived first, so `a` leaves first. This is **FIFO** — First In, First Out.
(Compare `stack`: 疊盤子, last in first out — LIFO.)

**Why you care:** a queue is the entire reason BFS works. BFS processes nodes in
distance order, and "in distance order" is exactly what FIFO gives you for free.

---

## 2. `queue` — every command

```cpp
#include <queue>
// or just #include <bits/stdc++.h>
```

| What you want | Code | Notes |
|---|---|---|
| 宣告 | `queue<int> q;` | starts empty |
| 放入隊尾 | `q.push(x);` | add `x` at the back |
| 彈出隊頭 | `q.pop();` | **returns nothing** |
| 看隊頭 | `q.front()` | read it, don't remove |
| 看隊尾 | `q.back()` | rarely used |
| 是否為空 | `q.empty()` | `true` / `false` |
| 元素個數 | `q.size()` | |

That's the whole API. Six things. There is no `q[0]`, no `q.begin()`, no `q.clear()`,
and no range-based `for`. A queue can only be read from one end.

### The three mistakes everyone makes

**1. `pop()` returns nothing.**

```cpp
int x = q.pop();          // ❌ compile error

int x = q.front();        // ✅ read first
q.pop();                  //    then remove
```

`pop()` is `void`. It removes; it does not give you the value. This trips up every single
person once.

**2. `front()` on an empty queue is undefined behaviour.**

```cpp
while (!q.empty()) {      // ✅ always guard with !empty() first
    int x = q.front();
    q.pop();
}
```

Empty queue + `front()` = garbage or crash. It might "work" on your machine forever and
then die in the contest.

**3. There is no `clear()`.**

```cpp
queue<int> empty_q;
swap(q, empty_q);          // ✅ instantly empty

while (!q.empty()) q.pop();  // ✅ works, slower
```

---

## 3. Worked example — BFS **havent read

This is the pattern you'll write fifty times in the next year. Read it until it's boring.

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, s;
    cin >> n >> m >> s;               // n 點, m 邊, 起點 s

    vector<vector<int>> g(n + 1);
    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);            // 無向圖: 兩邊都加
    }

    vector<int> dist(n + 1, -1);      // -1 = 還沒到過
    queue<int> q;

    dist[s] = 0;
    q.push(s);                        // 起點入隊

    while (!q.empty()) {
        int u = q.front();
        q.pop();                      // u 出隊, 處理它
        for (int v : g[u]) {
            if (dist[v] == -1) {      // 第一次見到 v
                dist[v] = dist[u] + 1;
                q.push(v);            // v 入隊, 之後再處理
            }
        }
    }

    for (int i = 1; i <= n; ++i) cout << dist[i] << ' ';
    cout << '\n';
}
```

**The invariant that makes it correct:** at every moment, the queue holds nodes at distance
`d, d, d, …, d+1, d+1` — sorted by distance, never jumbled. FIFO is what preserves that
ordering. This is also why BFS finds shortest paths in **unweighted** graphs but not weighted
ones (for those you need Dijkstra + `priority_queue`).

**Mark visited when you push, not when you pop.** If you wait until popping, the same node
gets pushed several times and the algorithm slows down or loops forever.

---

## 4. `deque` — queue that works from both ends

```cpp
deque<int> dq;          // #include <deque>

dq.push_back(x);  dq.pop_back();     // 尾
dq.push_front(x); dq.pop_front();    // 頭
dq.front();       dq.back();
dq[0];                  // ✅ supports random access
```

Unlike `queue`, `deque` supports `[]`, `begin()`, `end()`, and range-for. You'll need it for
**單調隊列** (monotonic queue), which solves sliding-window-maximum in `O(n)` — P1886.

---

## 5. `priority_queue` — not a queue at all

This is where P1090 went wrong, so read carefully.

A `priority_queue` is a **binary heap**. It does *not* respect arrival order. It only ever
tells you the **current best element**.

Picture a bag with a special property: you can always reach in and pull out the
biggest (or smallest) item instantly, and dropping new items in stays cheap.

| Operation | Cost |
|---|---|
| look at the best | `O(1)` |
| add an item | `O(log n)` |
| remove the best | `O(log n)` |

Under the hood it's a complete binary tree stored in a flat array — which is why it's fast
and why you can't iterate it.

### Why not just sort?

This is the exact question P1090 asks.

- **Sorting** gives you a **snapshot**. Sort once, and you know the order *as it was at that
  moment*. As soon as you merge two piles, the snapshot is stale.
- **A heap** gives you a **live view**. Every time you push, the "smallest" query is correct
  again.

In P1090 you merge `1+1=2`, and now the pool is `{1, 1, 2}`. The two smallest are `1` and `1`,
**not** `2` and `1`. A sorted array cannot represent this without re-sorting; a heap does it
automatically in `log n`.

---

## 6. `priority_queue` — every command

| What you want | Code |
|---|---|
| **大根堆** (max-heap, 預設) | `priority_queue<int> pq;` |
| **小根堆** (min-heap) | `priority_queue<int, vector<int>, greater<int>> pq;` |
| 放入 | `pq.push(x);` |
| 彈出頂 | `pq.pop();` — **returns nothing** |
| 看頂 | `pq.top();` ← note: `top`, not `front` |
| 是否為空 | `pq.empty();` |
| 元素個數 | `pq.size();` |

### The default will bite you

```cpp
priority_queue<int> pq;                 // ❌ silently a MAX-heap
```

The default pops the **largest**. You wanted the smallest in P1090. This doesn't crash and
doesn't warn — it just gives a plausible, wrong answer. That's the worst failure mode there is.

### How to read the min-heap declaration

```cpp
priority_queue< int , vector<int> , greater<int> >
//             ↑     ↑                 ↑
//        元素型別   底層容器         比較器
```

The comparator decides **who comes out first**:

| 比較器 | 誰先出來 | 用途 |
|---|---|---|
| `less<T>` (default) | 最大 | max-heap |
| `greater<T>` | 最小 | min-heap |

For `long long`, swap the type everywhere: `priority_queue<ll, vector<ll>, greater<ll>>`.

### P1090, done properly

```cpp
priority_queue<ll, vector<ll>, greater<ll>> pq;
for (int i = 0; i < n; ++i) {
    ll x; cin >> x;
    pq.push(x);                 // 全部入堆
}

ll ans = 0;
while (pq.size() > 1) {         // 剩一堆就停
    ll a = pq.top(); pq.pop();  // 最小
    ll b = pq.top(); pq.pop();  // 第二小
    ans += a + b;
    pq.push(a + b);             // ★ 合併結果放回池中 — 這行就是關鍵
}
cout << ans << '\n';
```

Trace of `1 2 9`:

| step | pool (as min-heap) | take | cost | ans |
|---|---|---|---|---|
| — | {1,2,9} | | | 0 |
| 1 | {3,9} | 1,2 | 3 | 3 |
| 2 | {12} | 3,9 | 12 | 15 |

Trace of `1 1 1 1` — the case your chain version got wrong (it said 9):

| step | pool | take | cost | ans |
|---|---|---|---|---|
| — | {1,1,1,1} | | | 0 |
| 1 | {1,1,2} | 1,1 | 2 | 2 |
| 2 | {2,2} | 1,1 | 2 | 4 |
| 3 | {4} | 2,2 | 4 | 8 |

Total **8**, not 9. Step 2 is where the difference lives.

Complexity: `n-1` merges, each `O(log n)` → **`O(n log n)`**.

---

## 7. Custom comparators (for structs)

Sometimes you push `struct`s and compare by a field. Two ways.

**Way 1 — define `operator<` (max-heap by that ordering):**

```cpp
struct Node {
    int w, id;
    bool operator<(const Node& o) const { return w < o.w; }   // 大的先出
};
priority_queue<Node> pq;
```

**Way 2 — a comparator struct (needed for min-heap on a field):**

```cpp
struct Node { int w, id; };

struct Cmp {
    bool operator()(const Node& a, const Node& b) const {
        return a.w > b.w;        // ★ 反過來寫 = 小的先出
    }
};

priority_queue<Node, vector<Node>, Cmp> pq;
```

### ⚠️ The comparator is inverted compared to `sort`

This confuses everybody, so here it is plainly:

| | `a < b` means |
|---|---|
| `sort(v.begin(), v.end(), cmp)` | `a` comes **first** |
| `priority_queue<T, C, cmp>` | `a` comes out **later** |

Practical rule that always works: **for a min-heap by `w`, write `a.w > b.w`.** Don't reason
about it, just write that.

---

## 8. Common mistakes

| Mistake | What happens | Fix |
|---|---|---|
| `int x = q.pop();` | compile error | `int x = q.front(); q.pop();` |
| `pq.front()` | compile error | `pq.top()` |
| default `priority_queue` when you want min | silently wrong answer | add `, vector<T>, greater<T>` |
| `q.front()` on empty queue | UB / crash | guard with `!q.empty()` |
| iterating a queue / heap | compile error | pop in a `while` loop |
| sorting once instead of using a heap | wrong answer (P1090) | `priority_queue` |
| marking visited on *pop* in BFS | slow, sometimes infinite | mark on *push* |
| `q.size()` in a loop condition with `pop()` | underflow if you misjudge | careful with `size()-1` |

---

## 9. Which container for which problem

| Signal in the problem | Use |
|---|---|
| 最少步數 / 一層一層擴散 / 迷宮 / 無權最短距離 | `queue` → BFS |
| 滑動窗口的最大/最小值 | `deque` → 單調隊列 |
| 每次都取當前最小/最大，集合一直在變 | `priority_queue` |
| 取最小 + 取第二小 → 合併 → 放回 | `priority_queue` (`greater`) |
| 有權圖最短路 (Dijkstra) | `priority_queue` (`greater`) |
| 合併 k 個有序序列 | `priority_queue` |
| 需要保留插入順序且要隨機訪問 | `vector` / `deque` |

---

## 10. Practice order

**`queue` (BFS) — do these first:**

| ID | Problem | 難度 |
|---|---|---|
| [P1443 马的遍历](https://www.luogu.com.cn/problem/P1443) | 棋盤 BFS，最基礎 | 普及- |
| [P1605 迷宫](https://www.luogu.com.cn/problem/P1605) | 迷宮計數（其實用 DFS 也行） | 普及- |
| [P5318 【深基18.例3】查找文献](https://www.luogu.com.cn/problem/P5318) | 圖的 BFS + DFS 遍歷 | 普及- |

**`deque` (單調隊列):**

| ID | Problem | 難度 |
|---|---|---|
| [P1886 滑动窗口](https://www.luogu.com.cn/problem/P1886) | 單調隊列模板 | 普及/提高- |
| [P1440 求m区间内的最小值](https://www.luogu.com.cn/problem/P1440) | 同上，較易 | 普及/提高- |

**`priority_queue`:**

| ID | Problem | 難度 |
|---|---|---|
| [P3378 【模板】堆](https://www.luogu.com.cn/problem/P3378) | 純練 API | 普及/提高- |
| [P1090 合并果子](https://www.luogu.com.cn/problem/P1090) | ← 你現在這題 | 普及/提高- |
| [P1631 序列合并](https://www.luogu.com.cn/problem/P1631) | 堆 + 貪心 | 普及+/提高 |
| [P1168 中位数](https://www.luogu.com.cn/problem/P1168) | 兩個堆 | 普及/提高- |

Start with **P3378** — it's the bare API with nothing else to think about. Then redo P1090.

---

## 11. Cheat sheet

```cpp
// ───────── queue: FIFO, 先到先出 ─────────
queue<int> q;
q.push(x);            // 入隊尾
q.front();            // 看隊頭
q.pop();              // 出隊頭 (void!)
q.empty(); q.size();

// ───────── deque: 兩端都能進出 ─────────
deque<int> dq;
dq.push_back(x);  dq.pop_back();
dq.push_front(x); dq.pop_front();
dq[i];                // 可隨機訪問

// ───────── priority_queue: 只要最值 ─────────
priority_queue<int> mx;                                    // 大根堆 (預設)
priority_queue<int, vector<int>, greater<int>> mn;         // 小根堆
pq.push(x);
pq.top();             // 看頂 (不是 front)
pq.pop();             // 出頂 (void!)
pq.empty(); pq.size();

// 清空 (三者都沒有 clear)
queue<int> e1;  swap(q,  e1);
priority_queue<int> e2;  swap(pq, e2);
```

---

**The sentence to remember when you read a problem:**

> 如果集合在過程中會變，而我又一直要當下的最小值 → `priority_queue`，不是 `sort`。
