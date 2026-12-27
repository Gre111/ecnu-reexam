#include <chrono>
#include <cstdint>
#include <iostream>
#include <random>
#include <vector>

using namespace std;

using ll = long long;

static mt19937_64 rng(
    static_cast<uint64_t>(chrono::steady_clock::now().time_since_epoch().count())
);

ll rand_int(ll l, ll r) {
    uniform_int_distribution<ll> dist(l, r);
    return dist(rng);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Example: generate a random array of length n with values in [1, 100].
    int n = static_cast<int>(rand_int(1, 10));
    cout << n << '\n';
    for (int i = 0; i < n; ++i) {
        if (i > 0) cout << ' ';
        cout << rand_int(1, 100);
    }
    cout << '\n';
    return 0;
}
