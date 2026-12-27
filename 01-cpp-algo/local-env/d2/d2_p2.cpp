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
    for(int i = 0; i < N; i++){
        pll intv; cin >> intv.first >> intv.second;
        scopes.push_back(intv);
    }
    sort(scopes.begin(), scopes.end());// sorting

    vector<pll> merged;// 存储合并后的整段
    for(pll p : scopes){
        if(merged.empty() || p.first > merged.back().second){
            merged.push_back(p);
        } else{
            merged.back().second = max(merged.back().second, p.second);
        }
    }
    ll total_len = 0;// 覆盖的总长度
    for(const auto &[L, R] : merged) total_len += R - L;

    cout << static_cast<int>(merged.size()) << " " << total_len << '\n';
    for(const auto &[L, R] : merged)
        cout << L << " " << R << '\n';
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
