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
To小喵：这道题用了30min左右
*/
void solve() {
    // Write solution logic here.
    int N, Q; cin >> N >> Q;
    vector<ll> A(N);
    for(int i = 0; i < N; i++) cin >> A[i];
    ll head = 0;
    while(Q--){
        int op; cin >> op;
        if(op == 1){
            ll k; cin >> k;
            head = (head + k) % N;
        }
        else if(op == 2){
            ll k; cin >> k;
            head = (head + N - k % N) % N;
        }
        else if(op == 3){
            ll i, x, index; cin >> i >> x;
            index = (head + i) % N;
            A[index] = x;
        }
        else if(op == 4){
            ll i, index; cin >> i;
            index = (head + i) % N;
            cout << A[index] << '\n';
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
