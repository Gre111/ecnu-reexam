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
// To 小喵：花了33min
void solve() {
    // Write solution logic here.
    int N; cin >> N;
    vector<ll> v(N + 1);
    for(int i = 1; i <= N; i++) cin >> v[i];
    stack<int> st; vector<int> index(N + 1, N + 1);
    ll res = 0;
    for(int i = 1; i <= N; i++){
        while(!st.empty() && v[i] >= v[st.top()]){// 一开始写成v[i] >= st.top()，排查了好几分钟
            index[st.top()] = i;
            st.pop();
        }
        st.push(i);
    }
    // for(const ll &l : v) cout << l <<' ';
    for(int i = 1; i <= N; i++) res += (index[i] - i - 1);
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
