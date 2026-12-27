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

[[maybe_unused]] static constexpr int INF = 0x3f3f3f3f;
[[maybe_unused]] static constexpr ll LINF = 0x3f3f3f3f3f3f3f3fLL;
[[maybe_unused]] static constexpr int MOD = 1'000'000'007;

void solve() {
    // Write solution logic here.
    int N; cin >> N;
    vector<pll> scopes;
    while(N--){
        pll temp; cin >> temp.first >> temp.second;
        scopes.push_back(temp);
    }
    sort(scopes.begin(), scopes.end(), [](const pll &a, const pll &b){
        if(a.second != b.second) return a.second < b.second;
        return a.first > b.first;
    });
    int max_mut = 0; ll endR = -LINF;
    for(const auto &[L, R] : scopes){
        if(L > endR){
            max_mut++; endR = R;
        }
    }
    cout << max_mut << '\n';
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
