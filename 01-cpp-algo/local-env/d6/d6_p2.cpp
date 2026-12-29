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
    int R, C, Q; cin >> R >> C >> Q;
    vector<vector<ll>> A(R + 1, vector<ll>(C + 1, 0));
    for(int i = 1; i <= R; i++)
        for(int j = 1; j <= C; j++)
            cin >> A[i][j];

    vector<vector<ll>> S(R + 1, vector<ll>(C + 1, 0));
    for(int i = 1; i <= R; i++)
        for(int j = 1; j <= C; j++)
            S[i][j] = A[i][j] + S[i-1][j] + S[i][j-1] - S[i-1][j-1];

    // for(int i = 1; i <= R; i++){
    //     for(int j = 1; j <= C; j++)
    //         cout << S[i][j] << ' ';
    //     cout << '\n';
    // }
    int r1, c1, r2, c2;
    while(Q--){
        cin >> r1 >> c1 >> r2 >> c2;
        ll res = S[r2][c2] - S[r2][c1-1] - S[r1-1][c2] + S[r1-1][c1-1];
        cout << res << '\n';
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
