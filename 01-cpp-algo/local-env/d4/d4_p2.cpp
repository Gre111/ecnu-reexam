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
    int Q; cin >> Q;
    multiset<ll> ms;
    while(Q--){
        char op; cin >> op;
        ll num;
        if(op == '1'){
            cin >> num;
            ms.insert(num);
        } else if(op == '2'){
            cin >> num;
            auto it = ms.find(num);
            if(it != ms.end()) ms.erase(it);
        } else if(op == '3'){
            cin >> num;
            auto it = ms.lower_bound(num);
            cout << (it == ms.begin() ? "NONE" : to_string(*prev(it))) << '\n';//这里坑了我一下
        } else if(op == '4'){
            cin >> num;
            auto it = ms.upper_bound(num);
            cout << (it == ms.end() ? "NONE" : to_string(*it)) << '\n';
        }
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
