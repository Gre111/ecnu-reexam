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

bool check(ll d, int C, const vector<ll> &X){
    int cnt = 1;
    ll last = X[0];
    for(int i = 1; i < (int)X.size(); i++){
        if(X[i] - last >= d){
            cnt++;
            last = X[i];
        }
        if(cnt >= C) return true;
    }
    return false;
}
void solve() {
    // Write solution logic here.
    int N, C; cin >> N >> C;
    vector<ll> X(N);
    for(int i = 0; i < N; i++) cin >> X[i];
    sort(X.begin(), X.end());
    ll lo = 0, hi = 1000000000LL, ans = 0;
    while(lo <= hi){
        ll mid = lo + (hi - lo) / 2;
        if(check(mid, C, X)){
            ans = mid;
            lo = mid + 1;
        } else{
            hi = mid - 1;
        }
    }
    cout << ans << endl;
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
