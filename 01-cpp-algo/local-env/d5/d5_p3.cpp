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
//To 小喵：一点一点抠出来花了34min哎
int dr[4] = {-1, 0, 1, 0};
int dc[4] = {0, 1, 0, -1};
const string DIRS = "NESW";
void solve() {
    // Write solution logic here.
    int d = 0;// 初始的方向是北
    int R, C, sr, sc; cin >> R >> C >> sr >> sc;
    vector<vector<char>> grid(R+1, vector<char>(C+1, '0'));
    for(int i = 1; i <= R; i++)
        for(int j = 1; j <= C; j++)
            cin >> grid[i][j];
    string instruct; cin >> instruct;
    int length = 1;
    vector<vector<bool>> flag(R+1, vector<bool>(C+1, false));
    flag[sr][sc] = true;
    for(const char &i : instruct){
        if(i == 'L'){
            d = (d + 3) % 4;
        } else if(i == 'R'){
            d = (d + 1) % 4;
        } else if(i == 'F'){
            int nr = sr + dr[d]; int nc = sc + dc[d];
            if(nr <= R && nr >= 1 && nc <= C && nc >= 1)
                if(grid[nr][nc] == '.'){
                    sr = nr; sc = nc;
                    if(!flag[sr][sc]){
                        length++;
                        flag[sr][sc] = true;
                    }
                }
        }
    }
    cout << sr << ' ' << sc << ' ' << DIRS[d] << '\n';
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
