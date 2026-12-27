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
    vector<ll> A;
    int Q; cin >> Q; 
    ll sum = 0;
    while(Q--){
        // vector<string> cmd; getline(cin, cmd);
        int op; cin >> op;
        if(op == 1){
            ll x; cin >> x;

            A.push_back(x);

            sum += x;
        }
        else if(op == 2){
            if(!A.empty()){
                sum -= A.back();
                A.pop_back();
            }
        }
        else if(op == 3){
            ll i, x; cin >> i >> x;
            if(i < static_cast<ll>(A.size()) && i >= 0){
                sum = sum - A[i] + x;
                A[i] = x;
            }
            else cout << "INVALID" << '\n';
        }
        else if(op == 4){
            ll i; cin >> i;
            if(i < static_cast<ll>(A.size()) && i >= 0){
                cout << A[i] << '\n';
            }else{
                cout << "INVALID" << '\n';
            }
        }
        else if(op == 5){
            cout << sum << '\n';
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
