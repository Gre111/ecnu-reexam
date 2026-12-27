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
    struct Per{
        ll id, score, penalty;
    };
    vector<Per> players(N);
    for(int i = 0; i < N; i++){
        cin >> players[i].id >> players[i].score >> players[i].penalty;
    }
    sort(players.begin(), players.end(), [](const Per &a, const Per &b){
        if(a.score != b.score) return a.score > b.score;
        else if(a.penalty != b.penalty) return a.penalty < b.penalty;
        return a.id < b.id;
    });
    vector<ll> vals;
    for(const Per &p : players) vals.push_back(p.score);
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());

    for(const Per &p : players){
        cout << p.id << " " << 
        lower_bound(vals.begin(), vals.end(), p.score) - vals.begin() + 1 << '\n';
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
