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
// To小喵：用了15min,39s
void solve() {
    // Write solution logic here.
    //greedy strategy
    int N; cin >> N;
    vector<pll> s;
    for(int i = 0; i < N; i++){
        pll a; cin >> a.first >> a.second;
        s.push_back(a);
    }
    sort(s.begin(), s.end(), [](const pll &a, const pll &b){
        if(a.second != b.second) return a.second < b.second;
        return a.first < b.first;
    });
    int res = 0; ll E_prev = -LINF;
    for(const auto &p : s){
        ll S_next = p.first;
        if(S_next > E_prev){
            E_prev = p.second;
            res++;
        }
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
