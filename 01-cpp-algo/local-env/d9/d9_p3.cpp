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

//To小喵：出这种折磨人的题，你没有心😭。花了我数不清的时间。
bool check(ll d, ll N, ll M, const vector<ll> &D){
    ll cnt = 0; int last = 0;
    for(int it = 1; it <= N + 1; it++){
        if(D[it] - D[last] < d) cnt++;
        else last = it;
    }
    return cnt <= M;
}
void solve() {
    // Write solution logic here.
    ll L; int N, M; cin >> L >> N >> M;
    vector<ll> D(N + 2, 0); D[N + 1] = L;
    ll lo = LINF;
    for(int i = 1; i <= N; i++){
        cin >> D[i];
        lo = min(lo, D[i] - D[i - 1]);
    }
    lo = min(lo, D[N + 1] - D[N]);
    ll hi = L, ans = lo;
    while(lo <= hi){
        ll mid = lo + (hi - lo) / 2;
        if(check(mid, N, M, D)){
            ans = mid;
            lo = mid + 1;
        } else hi = mid - 1;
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
