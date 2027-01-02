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
//To小喵：15min
void solve() {
    // Write solution logic here.
    int N, K; cin >> N >> K;
    priority_queue<ll, vector<ll>, greater<ll>> W;
    for(int i = 0; i < N; i++){
        ll w; cin >> w;
        W.push(w);
    }
    while(((ll)W.size() - 1) % (K - 1) != 0) W.push(0);
    ll ans = 0;
    while(W.size() > 1){
        ll cost = 0;
        for(int i = 0; i < K; i++){
            cost += W.top();
            W.pop();
        }
        W.push(cost); ans += cost;
    }
    cout << ans << '\n';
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
