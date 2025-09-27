#include <bits/stdc++.h>
using namespace std;
string solve(int n, vector<int>& ids) {
    int mismatches = 0;

    for (int i = 0; i < n; ++i) {
        if (ids[i] != i + 1) {
            ++mismatches;
        }
    }

    if (mismatches <= n / 2)
        return "YES";
    else
        return "NO";
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> ids(n);
        for (int i = 0; i < n; ++i) {
            cin >> ids[i];
        }
        cout << solve(n, ids) << endl;
    }

    return 0;
}

