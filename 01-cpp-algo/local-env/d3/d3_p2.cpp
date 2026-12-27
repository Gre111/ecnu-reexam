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
// To小喵：花了我38min
void solve() {
    // Write solution logic here.
    int N; cin >> N;
    vector<ll> allNum(N + 1);
    vector<int> indexArray(N + 1, 0);

    for(int i = 1; i <= N; i++) cin >> allNum[i];

    stack<int> toolStack;
    for(int i = 1; i <= N; i++){
        ll val = allNum[i];
        while(!toolStack.empty() && val > allNum[toolStack.top()]){
            // int topIndex = toolStack.top();
            indexArray[toolStack.top()] = i;
            toolStack.pop();
        }
        toolStack.push(i);
    }
    for(int i = 1; i <= N; i++) cout << indexArray[i] << (i == N? '\n' : ' ');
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
