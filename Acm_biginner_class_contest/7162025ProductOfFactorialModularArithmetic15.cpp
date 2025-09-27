#include <bits/stdc++.h>
using namespace std;

#define MOD 109546051211LL



int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n;
    cin >> n;

    if (n >= MOD)
    {
        cout << 0 << endl;
        return 0;
    }

    long long ans = 1;
    long long fact = 1;

    for (long long i = 1; i <= n; ++i) {
        fact = ((fact % MOD) * (i % MOD)) % MOD;
        ans = ((ans % MOD) * (fact % MOD)) % MOD;
        if (fact == 0) break;
    }

    cout << ans << '\n';
    return 0;
}
