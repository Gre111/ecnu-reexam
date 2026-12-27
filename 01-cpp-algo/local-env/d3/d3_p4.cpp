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
    int N; cin >> N;
    vector<ll> H(N + 1);
    for(int i = 1; i <= N; i++) cin >> H[i];
    vector<int> L(N + 1, 0), R(N + 1, N + 1);
    stack<int> st;

    for(int i = N; i >= 1; i--){
        while(!st.empty() && H[i] < H[st.top()]){
            L[st.top()] = i;
            st.pop();
        }
        st.push(i);
    }
    while(!st.empty()) st.pop();
    for(int i = 1; i <= N; i++){
        while(!st.empty() && H[i] < H[st.top()]){
            R[st.top()] = i;
            st.pop();
        }
        st.push(i);
    }
    ll max_area = 0;
    for(int i = 1; i <= N; i++){
        ll area = H[i] * (R[i] - L[i] - 1);
        max_area = max(max_area, area);
    }
    cout << max_area << '\n';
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
