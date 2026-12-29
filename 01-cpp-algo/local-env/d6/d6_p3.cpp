#include <algorithm>
#include <cassert>
#include <climits>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <deque>
#include <functional>
#include <iomanip>
#include <iostream>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <stack>
#include <string>
#include <tuple>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

// Note: On Linux GCC OJ servers, `#include <bits/stdc++.h>` can replace the headers above.
// Explicit standard headers are used here for compatibility with Apple Clang on macOS.

using namespace std;

using ll = long long;
using ull = unsigned long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;

const int INF __attribute__((unused)) = 0x3f3f3f3f;
const ll LINF __attribute__((unused)) = 0x3f3f3f3f3f3f3f3fLL;
const int MOD __attribute__((unused)) = 1000000007;
// To小喵：这道题好绕啊
void solve() {
    // Write solution logic here.
    int N; ll K; cin >> N >> K;
    // vector<ll> V(N+1, 0);
    // vector<ll> pre(N+1, 0);
    map<ll, ll> cnt;
    cnt[0] = 1;// 这个地方是真的坑，走到这一步还得回想pre[]的含义
    ll sum = 0; ll res = 0;
    // for(int i = 1; i <= N; i++) cin >> V[i];
    for(int i = 1; i <= N; i++){
        ll A; cin >> A;
        sum += A;
        // pre[i] = sum;
        auto it = cnt.find(sum - K); // it = pointer to (L - 1)
        if(it != cnt.end()) res += it->second;
        cnt[sum] += 1;
    }
    cout << res << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t; // Uncomment for multiple test cases.
    while (t--) {
        solve();
    }
    return 0;
}
