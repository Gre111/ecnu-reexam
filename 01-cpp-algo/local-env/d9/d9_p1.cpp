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

bool check(ll t, ll T, const vector<ll> &K){
    ll cnt = 0;
    for(const ll k : K){
        cnt += t / k;
        if(cnt >= T) return true;
    }
    return false;
}
void solve() {
    // Write solution logic here.
    int N; ll T; cin >> N >> T;
    vector<ll> K(N);
    ll hi = LINF, lo = 1;
    for(int i = 0; i < N; i++){
        cin >> K[i];
        hi = min(hi, K[i]);
    }
    hi *= T; ll ans = 0;
    while(lo <= hi){
        ll mid = lo + (hi - lo) / 2;
        if(check(mid, T, K)){
            ans = mid;
            hi = mid - 1;
        } else{
            lo = mid + 1;
        }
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
