#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n, s;
    cin >> n >> s;

    long long sum = n * (n + 1) / 2;

    if (s < sum) {
        cout << -1 << '\n';
        return;
    }

    long long extra = s - sum;

    long long q = extra / n;
    long long r = extra % n;

    vector<long long> arr;

    for (int i = 1; i <= n; i++) {
        long long val = i + q;

        if (i > n - r) {
            val++;
        }

        arr.push_back(val);
    }

    for (auto x : arr) {
        cout << x << " ";
    }

    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}