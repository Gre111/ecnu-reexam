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
// To 小喵：花了32min
void solve() {
    // Write solution logic here.
    int N, K; cin >> N >> K;
    vector<ll> A(N);
    for(int i = 0; i < N; i++) cin >> A[i];//这个地方写成A[0]了，排查了10min才找到
    int length = 0, l = 0;
    map<ll, int> cnt;
    for(int r = 0; r < N; r++){
        cnt[A[r]] += 1;
        // cout << cnt.size() << '\n';
        while(cnt.size() > (unsigned long)K){
            ll key = A[l]; l++;
            cnt[key] -= 1;
            if(cnt[key] == 0) cnt.erase(key);
        }
        length = max(length, r - l + 1);
    }

    cout << length << '\n';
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
