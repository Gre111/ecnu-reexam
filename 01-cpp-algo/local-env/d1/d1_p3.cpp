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
/*
To小喵：我在15min内很快有思路了，但实现出来包括改错，耗费了我50min😠
*/
void solve() {
    // Write solution logic here.
    int T; cin >> T;
    while(T--){
        char op; cin >> op;
        if(op == 'C'){// 压缩
            string str; cin >> str;
            unsigned int cnt = 0; char temp = '0';
            for(char c : str){
                if(c == temp) cnt++;
                else{
                    if(cnt > 0) cout << temp << cnt;
                    cnt = 1;
                    temp = c;
                }
            }
            cout << temp << cnt << '\n';
        }
        else if(op == 'D'){// 解压
            string str; cin >> str;
            char temp = '0'; string num; ll cnt = 0;
            for(char c : str){
                if(isalpha(c)){
                    for(; cnt > 0; cnt--) cout << temp;
                    num.clear();
                    temp = c;
                }
                else{
                    num.push_back(c);
                    cnt = stoll(num);
                }
            }
            for(; cnt > 0; cnt--) cout << temp;
            cout << '\n';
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
