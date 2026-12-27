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

//To小喵：你治好了我的强迫症，我现在是代码不复用皇帝
void solve() {
    // Write solution logic here.
    int N, K; cin >> N >> K;
    vector<ll> minVals; vector<ll> maxVals;
    vector<ll> allVals(N);
    for(int i = 0; i < N; i++) cin >> allVals[i];
    deque<int> dq_max; deque<int> dq_min;
    for(int i = 0;i < N;i++){
        while(!dq_max.empty() && allVals[i] >= allVals[dq_max.back()]) dq_max.pop_back();
        dq_max.push_back(i);
        if(dq_max.front() < i - K + 1) dq_max.pop_front();
        if(i >= K - 1) maxVals.push_back(allVals[dq_max.front()]);
    }
    for(int i = 0;i < N;i++){
        while(!dq_min.empty() && allVals[i] <= allVals[dq_min.back()]) dq_min.pop_back();
        dq_min.push_back(i);
        if(dq_min.front() < i - K + 1) dq_min.pop_front();
        if(i >= K - 1) minVals.push_back(allVals[dq_min.front()]);
    }
    for(int i = 0; i < N - K + 1; i++) cout << minVals[i] << (i == N - K? '\n' : ' ');
    for(int i = 0; i < N - K + 1; i++) cout << maxVals[i] << (i == N - K? '\n' : ' ');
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
