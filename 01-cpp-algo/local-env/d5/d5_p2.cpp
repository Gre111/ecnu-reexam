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
// 15min没写完
void solve() {
    // Write solution logic here.
    const string DIGIT = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"; 
    int T; cin >> T;
    while(T--){
        int A, B; string S; cin >> A >> B >> S;
        ll decimal = 0; bool neg = false;
        for(int i = 0; i < (int)S.length(); i++){// 转换10进制
            if(S[i] == '-'){
                neg = true; continue;
            }
            int digit = 0;
            if(S[i] <= '9' && S[i] >= '0') digit = S[i] - '0';
            else digit = S[i] - 'A' + 10;

            decimal = decimal * A + digit;
        }
        if(decimal == 0){
            cout << 0 << '\n';
            continue;
        }
        string res;
        while(decimal > 0){// 转换B进制
            res.push_back(DIGIT[decimal % B]);
            decimal /= B;
        }
        if(neg) res.push_back('-');
        reverse(res.begin(), res.end());

        cout << res << '\n';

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
