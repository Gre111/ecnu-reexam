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
// To小喵：花了30min
void solve() {
    // Write solution logic here.
    int T; cin >> T; cin >> ws;


    for(int i = 0; i < T; i++){
        string brackets; cin >> brackets;
        int max_depth = 0;
        stack<char> toolStack;
        for(char c : brackets){
            if(toolStack.empty()) toolStack.push(c);
            else if(c == ')' && toolStack.top() == '(') toolStack.pop();
            else if(c == ']' && toolStack.top() == '[') toolStack.pop();
            else if(c == '}' && toolStack.top() == '{') toolStack.pop(); 
            else toolStack.push(c);
            max_depth = max(max_depth, static_cast<int>(toolStack.size()));
        }
        if(toolStack.empty()) cout << "YES " << max_depth << '\n';
        else cout << "NO" << '\n';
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
