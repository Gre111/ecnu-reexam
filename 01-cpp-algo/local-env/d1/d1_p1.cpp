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
#include <limits>
#include <cctype>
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
    int T; cin >> T;
    while(T--){
        int N; string key;
        cin >> N >> key;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        for(char &c : key){
            c = static_cast<char>(tolower((unsigned char)c));
        }
        string news;
        ll match_cnt = 0, total_len = 0;
        while(N--){
            getline(cin, news);
            if (!news.empty() && news.back() == '\r') news.pop_back();
            string word;
            // operation
            for(char c : news){
                total_len++;
                if(isalpha((unsigned char)c)){
                    word.push_back(static_cast<char>(tolower((unsigned char)c)));
                    continue;
                }
                if(!word.empty() && word == key){
                    match_cnt++;
                    word.clear();
                }
                word.clear();
            }
            if(!word.empty() && word == key) match_cnt++;
        }
        cout << match_cnt << ' ' << total_len << '\n';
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
