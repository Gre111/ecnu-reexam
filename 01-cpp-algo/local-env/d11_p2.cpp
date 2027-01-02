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
// to小喵：花了18min
void solve() {
    // Write solution logic here.
    int N; cin >> N;
    priority_queue<ll, vector<ll>> max_pq;
    priority_queue<ll, vector<ll>, greater<ll>> min_pq;
    for(int i = 1; i <= N; i++){
        ll a; cin >> a;
        if(max_pq.empty() || a < max_pq.top()) max_pq.push(a);
        else{
            min_pq.push(a);
        }

        if(max_pq.size() > min_pq.size() + 1){
            min_pq.push(max_pq.top());
            max_pq.pop();
        } else if(max_pq.size() < min_pq.size()){
            max_pq.push(min_pq.top());
            min_pq.pop();
        }

        if(i % 2 != 0) cout << max_pq.top() << '\n';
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
