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

void solve() {
    // Write solution logic here.
    int N, M, Q; cin >> N >> M >> Q;
    vector<ll> V(N + 1);
    for(int i = 1; i <= N; i++) cin >> V[i];
    vector<ll> diff(N + 2, 0);
    while(M--){
        int l, r; ll v; cin >> l >> r >> v;
        diff[l] += v; diff[r + 1] -= v;
    }
    ll sum = 0, ans = 0;
    vector<ll> prev(N + 1, 0);
    for(int i = 1; i <= N; i++){
        sum += diff[i];
        // diff[i] = sum;
        V[i] += sum;
        ans += V[i];
        prev[i] = ans;
    }
    while(Q--){
        int L, R; cin >> L >> R;
        cout << prev[R] - prev[L - 1] << '\n';
    }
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
