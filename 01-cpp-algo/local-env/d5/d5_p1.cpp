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
static int md[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
// To小喵：花费了20min
ll to_date(int y, int m, int d){
    ll total_dates = 0;
    for(int i = 1; i < y; i++){
        if(i % 400 == 0 || (i % 100 != 0 && i % 4 == 0))
            total_dates += 366;
        else total_dates += 365;
    }
    for(int j = 1; j < m; j++){
        // if(j == 1 || j == 3 || j == 5 || j == 7 || j == 8 ||  j == 10)
        //     total_dates += 31;
        // else if(j == 2) total_dates += 28;
        // else total_dates += 30;
        total_dates += md[j];
    }
    total_dates += d;
    if(m > 2 && (y % 400 == 0 || (y % 100 != 0 && y % 4 == 0))) total_dates += 1;
    return total_dates;
}

void solve() {
    // Write solution logic here.
    int T; cin >> T;
    while(T--){
        string y1, y2; cin >> y1 >> y2;
        cout << abs(to_date(stoi(y1.substr(0, 4)), stoi(y1.substr(5, 2)), stoi(y1.substr(8, 2)))
        - to_date(stoi(y2.substr(0, 4)), stoi(y2.substr(5, 2)), stoi(y2.substr(8, 2)))) << '\n';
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
