# C++ 机试最小 STL 速查与排雷清单

> 本清单覆盖华东师大计院机试 95% 以上常用语法与 STL 工具。**日常练习统一锁定 C++11 语法**（兼容考场若遇经典版 Dev-C++ 5.11 / TDM-GCC 4.9.2 的 `-std=c++11` 环境以及 EOJ），严禁依赖 C++17 结构化绑定 `auto [k, v]`、`std::gcd` 与 C++14 数字分隔符 `1'000'000'007`。日常练习优先在 macOS 使用 `local-env/template.cpp`（显式标准头文件，兼容 Apple Clang），考场 Linux GCC 环境可用 `#include <bits/stdc++.h>`。

---

## 一、万能起手骨架与 I/O 防坑

```cpp
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 1. 多组输入（读到 EOF）
    // int n;
    // while (cin >> n) { ... }

    // 2. cin >> 后接 getline 必须先吃掉当前行残余换行/空白
    // int n; string line;
    // cin >> n;
    // cin >> ws;          // 或 cin.ignore(numeric_limits<streamsize>::max(), '\n');
    // getline(cin, line);

    // 3. 固定小数位输出
    // cout << fixed << setprecision(2) << ans << '\n';
    return 0;
}
```

**I/O 高频坑：**
- 开启 `ios::sync_with_stdio(false)` 后，**严禁混用** `scanf/printf/getchar/puts` 与 `cin/cout`。
- 换行用 `'\n'`，不要用 `endl`（`endl` 会强制刷新缓冲区，大数据输出容易超时）。
- 读完整数后立刻用 `getline(cin, s)`，如果不先用 `cin >> ws` 或 `cin.ignore(...)`，第一条 `getline` 会读到空串（若行首可能有合法前导空格，改用 `cin.ignore(numeric_limits<streamsize>::max(), '\n')`）。

---

## 二、五大高频 STL 工具速查

### 1. `vector` 与 `string`
```cpp
vector<int> a(n, 0);                              // 一维初始化
vector<vector<int>> g(n + 1, vector<int>(m, -1)); // 二维初始化
a.push_back(x); a.pop_back(); a.empty(); a.size();
a.assign(n + 1, 0);                               // 多测重置并填充

string s = "abc123";
string sub = s.substr(1, 3);        // 从下标 1 起取长度 3（不是结束下标）
size_t pos = s.find("bc");          // 找不到返回 string::npos
int val = stoi("42");               // long long 用 stoll
string str = to_string(42);
char c = '7'; int digit = c - '0';
```

### 2. `sort`、`pair`、`unique` 去重离散化
```cpp
struct Node { int id, score; };
vector<Node> v;
sort(v.begin(), v.end(), [](const Node& x, const Node& y) {
    if (x.score != y.score) return x.score > y.score; // 降序
    return x.id < y.id;                               // 同分按 id 升序
});

// 去重 / 离散化标准三连
vector<int> vals = {3, 1, 2, 1, 3};
sort(vals.begin(), vals.end());
vals.erase(unique(vals.begin(), vals.end()), vals.end());
int rank_id = lower_bound(vals.begin(), vals.end(), 2) - vals.begin(); // 0-based
```
- **铁律**：自定义比较器必须满足严格弱序，**两个元素相等时必须返回 `false`**（严禁写 `<=` 或 `>=`，否则可能段错误）。

### 3. `stack`、`queue`、`deque`、`priority_queue`
```cpp
stack<int> st;   st.push(x); st.top(); st.pop();
queue<int> q;    q.push(x);  q.front(); q.back(); q.pop();
deque<int> dq;   dq.push_back(x); dq.push_front(x); dq.pop_back(); dq.pop_front();

// 默认大顶堆
priority_queue<int> max_pq;
// 小顶堆（Dijkstra、k 叉哈夫曼树高频）
priority_queue<int, vector<int>, greater<int>> min_pq;
// pair 小顶堆：先按 first 小，再按 second 小
using pli = pair<ll, int>;
priority_queue<pli, vector<pli>, greater<pli>> pq;
```
- **k 叉哈夫曼树提醒**：合并前若 `(n - 1) % (k - 1) != 0`，需先往小顶堆补权值为 `0` 的虚节点直到整除，每次弹出 `k` 个最小元素累加成本再压回堆中。

### 4. `map` / `unordered_map` 与 `set` / `unordered_set`
```cpp
map<string, int> cnt;
cnt["ecnu"]++;
if (cnt.count("ecnu")) { ... }      // 判存在，避免 operator[] 意外插入默认值 0
for (const auto& kv : cnt) { /* kv.first, kv.second */ } // C++11 标准写法（禁用 C++17 结构化绑定）

set<int> s;
s.insert(x);
auto it = s.lower_bound(x);         // 首个 >= x 的迭代器；找最大 < x 时判 it != s.begin() 后 prev(it)
if (it != s.end()) s.erase(it);     // 按迭代器删单个元素（multiset 用 erase(it) 避免删光同值）
```
- 哈希表 `unordered_map` 在个别构造数据下可能被卡哈希冲突，数据量 ≤ `2e5` 且卡常不严时，`map` 往往更稳。

### 5. `algorithm` / `numeric` 常用函数
```cpp
reverse(a.begin(), a.end());
int mx = *max_element(a.begin(), a.end());
int mn = *min_element(a.begin(), a.end());
ll sum = accumulate(a.begin(), a.end(), 0LL);   // 第三个参数必须写 0LL 防 int 溢出
iota(fa.begin(), fa.end(), 0);                  // 并查集一键初始化 0,1,2...
ll gcd_ll(ll a, ll b) { return b == 0 ? a : gcd_ll(b, a % b); }
ll lcm_ll(ll a, ll b) { return a / gcd_ll(a, b) * b; } // 先除后乘防溢出
next_permutation(p.begin(), p.end());           // 使用前先 sort(p) 到字典序最小
```

---

## 三、常用核心算法短骨架

### 并查集（DSU，路径压缩 + 集合大小）
```cpp
struct DSU {
    vector<int> fa, sz;
    explicit DSU(int n) : fa(n + 1), sz(n + 1, 1) {
        iota(fa.begin(), fa.end(), 0);
    }
    int find(int x) { return fa[x] == x ? x : fa[x] = find(fa[x]); }
    bool unite(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) return false;
        if (sz[a] < sz[b]) swap(a, b);
        fa[b] = a; sz[a] += sz[b];
        return true;
    }
};
```

### Dijkstra 堆优化（非负权图）
```cpp
vector<ll> dist(n + 1, LINF);
priority_queue<pll, vector<pll>, greater<pll>> pq;
dist[s] = 0; pq.push({0, s});
while (!pq.empty()) {
    pll top = pq.top(); pq.pop();
    ll d = top.first;
    int u = static_cast<int>(top.second);
    if (d > dist[u]) continue;          // 必写：跳过过期状态
    for (const auto& e : adj[u]) {
        int v = static_cast<int>(e.first);
        ll w = e.second;
        if (d + w < dist[v]) {
            dist[v] = d + w;
            pq.push({dist[v], v});
        }
    }
}
```

### 快速幂（防溢出取模）与组合数 `C(n, k)`
```cpp
ll qpow(ll a, ll b, ll mod) {
    ll res = 1 % mod;
    a = (a % mod + mod) % mod;
    while (b > 0) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

// 质数模数下的 O(N) 预处理、O(1) 组合数查询
struct Comb {
    ll mod;
    vector<ll> fac, ifac;
    Comb(int n, ll m) : mod(m), fac(n + 1, 1), ifac(n + 1, 1) {
        for (int i = 1; i <= n; ++i) fac[i] = fac[i - 1] * i % mod;
        ifac[n] = qpow(fac[n], mod - 2, mod);
        for (int i = n; i >= 1; --i) ifac[i - 1] = ifac[i] * i % mod;
    }
    ll C(int n, int k) const {
        if (k < 0 || k > n) return 0;
        return fac[n] * ifac[k] % mod * ifac[n - k] % mod;
    }
};

// 扩展欧几里得：求 a*x + b*y = gcd(a, b)，当 gcd(a, m) == 1 时可求任意模数逆元
ll exgcd(ll a, ll b, ll& x, ll& y) {
    if (b == 0) { x = 1; y = 0; return a; }
    ll x1, y1;
    ll d = exgcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return d;
}
ll mod_inv(ll a, ll m) {
    ll x, y;
    exgcd(a, m, x, y); // 需满足 gcd(a, m) == 1
    return (x % m + m) % m;
}
```

### 树状数组（Fenwick Tree，下标严格 ≥ 1）
```cpp
struct BIT {
    int n;
    vector<ll> bit;
    explicit BIT(int n_) : n(n_), bit(n_ + 1, 0) {}
    void add(int idx, ll val) { // idx 必须 >= 1，传 0 会死循环
        for (; idx <= n; idx += idx & -idx) bit[idx] += val;
    }
    ll sum(int idx) const {
        ll res = 0;
        for (; idx > 0; idx -= idx & -idx) res += bit[idx];
        return res;
    }
    ll range_sum(int l, int r) const { return l > r ? 0 : sum(r) - sum(l - 1); }
};

### 记忆化搜索（DFS + `memo` 数组，OI 赛制 DP 速写与暴搜升级利器）
```cpp
// 示例：求状态 u 的最优值（以 -1 标记未计算，答案可能为负时改用 bool vis[]）
vector<ll> memo(n + 1, -1);
function<ll(int)> dfs = [&](int u) -> ll {
    if (u == 0) return 0;               // 递归基（边界条件）
    if (memo[u] != -1) return memo[u];  // 命中缓存直接返回
    ll res = 0;
    for (int v : next_states[u]) {
        res = max(res, dfs(v) + cost(u, v));
    }
    return memo[u] = res;
};
```
```

---

## 四、数据范围 → 算法复杂度速判

| 数据范围 `N` | 目标时间复杂度 | 优先考虑算法 |
| --- | --- | --- |
| `N ≤ 12` | `O(N!)` | 全排列 / 暴力 DFS 回溯 |
| `N ≤ 20` | `O(2^N)` | 子集枚举 / 状态压缩 DP |
| `N ≤ 500` | `O(N³)` | Floyd 多源最短路 / 区间 DP |
| `N ≤ 5000` | `O(N²)` | 暴力枚举 / 二维 DP / LIS 朴素 |
| `N ≤ 2e5` | `O(N log N)` 或 `O(N)` | 排序、双指针、二分答案、堆、DSU、Dijkstra、树上 DFS |
| `N ≤ 1e6` | `O(N)`（注意关同步流） | 线性筛、前缀和、差分、单调栈/队列 |
| `N ≤ 1e18` | `O(log N)` 或 `O(√N)` | 快速幂、二分答案、试除分解质因数 |

---

## 五、考场提交前 30 秒防挂分排雷表

1. **整数溢出**：乘法、累加前缀和、距离数组是否用了 `long long`？表达式里两个 `int` 相乘是否写成 `1LL * a * b`？
2. **多组数据残留**：每组 case 开始前，全局数组、`vector` 邻接表、`dist`、`vis`、计数器是否彻底清空重置？
3. **极端退化边界**：`N = 0`、`N = 1`、空字符串、全负数、全相等、图不连通、起点等于终点、答案无解输出格式（`-1` / `IMPOSSIBLE`）是否测过？
4. **移位未定义行为（UB）**：`1 << 31` 应写 `1LL << 31`；32 位无符号数按前缀长度掩码右移时，`/0` 默认路由必须特判 `if (len == 0) mask = 0;`（禁写 `>> 32`）。
5. **BFS 访问时机**：是否在**入队时**立刻标记 `vis[nx][ny] = true`（不要等出队才标，会重复入队爆内存/超时）。
6. **负余数**：减法取模是否写成 `((a - b) % mod + mod) % mod`？
7. **无向图存边与浮点比较**：无向图是否双向建边？浮点二分是否用固定 100 次迭代或合适 `eps`（如 `1e-9`）？
8. **调试残留**：提交前是否删掉了所有调试输出 `cerr` / 测试 `freopen`？
9. **C++11 兼容性检查**：是否误写了 `auto [a, b]` 结构化绑定、`std::gcd`、`[[maybe_unused]]` 或 `1'000'000'007` 数字分隔符？（避免在考场经典版 Dev-C++ 5.11 / TDM-GCC 4.9.2 下编译报错）
