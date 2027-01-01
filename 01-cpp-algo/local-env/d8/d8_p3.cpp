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

bool check(ll M, int K, const vector<ll> &A){
    int len = 1; ll sum = 0;
    for(const ll a : A){
        sum += a;
        if(sum > M){
            sum = a;
            len++;
        }
    }
    if(len > K) return false;
    return true;
}
void solve() {
    // Write solution logic here.
    int N, K; cin >> N >> K;
    vector<ll> A(N);
    ll hi = 0, lo = 0;
    for(int i = 0; i < N; i++){
        cin >> A[i];
        lo = max(lo, A[i]);
        hi += A[i];
    }
    // 1*N/K <= M <= [N - (K-1)]*10^9
    // 啊啊啊啊这题要check什么啊
    ll M = 0;
    while(lo <= hi){
        ll mid = lo + (hi - lo) / 2;
        if(check(mid, K, A)){
            M = mid;
            hi = mid - 1;
        } else lo = mid + 1;
    }
    cout << M << endl;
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
