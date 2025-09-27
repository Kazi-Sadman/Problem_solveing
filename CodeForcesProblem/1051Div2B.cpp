
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void sadman(); // forward declaration

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        sadman();
    }
    return 0;
}

void sadman() {
    int n, k;
    cin >> n >> k;

    vector<ll> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    vector<int> b(k);
    for (int i = 0; i < k; ++i) cin >> b[i];

    // sort a descending (largest first)
    sort(a.begin(), a.end(), greater<ll>());

    // sort b ascending
    sort(b.begin(), b.end());

    // initial sum of all prices
    ll sum = 0;
    for (ll x : a) sum += x;

    int idx = 0; // pointer into a (we consume from largest to smallest)
    for (int i = 0; i < k && idx < n; ++i) {
        if (b[i] == 1) {
            // voucher for single item -> make current largest free
            sum -= a[idx];
            idx++;
        } else {
            // voucher for b[i] items: we will "use" (b[i]-1) paid items first,
            // then the next item at idx becomes the free item.
            idx += (b[i] - 1);
            if (idx >= n) break; // no item left to be free
            else sum -= a[idx];
            idx++;
        }
    }

    cout << sum << '\n';
}
