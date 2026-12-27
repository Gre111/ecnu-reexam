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
    map<string, int> mp;
    int N; cin >> N;
    while(N--){
        string op; cin >> op;
        if(op == "ADD"){
            string letter; cin >> letter;
            mp[letter] += 1;
        } else if(op == "DEL"){
            string letter; cin >> letter;
            if(mp.find(letter) != mp.end()){
                mp[letter] -= 1;
                if(mp[letter] == 0) mp.erase(letter);
            }
        } else{// op == "ASK"
            string letter; cin >> letter;
            cout << (mp.find(letter) == mp.end() ? 0 : mp[letter])
            << ' ' << mp.size() << '\n';
        }
    }
    cout << mp.size() << '\n';
    vector<pair<string, int>> v;
    for(const auto &kv : mp) v.push_back(kv);
    sort(v.begin(), v.end(), [](const pair<string, int> &a, const pair<string, int> &b){
        if(a.second != b.second) return a.second > b.second;
        return a.first < b.first;
    });
    for(const auto &p : v) cout << p.first << ' ' << p.second <<'\n';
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
