#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a = 0, b = 1;
    double max_fraction = 0.0;

    for (int i = 1; i < n; ++i) {
        int j = n - i;                // since a + b = n → b = n - a
        if (__gcd(i, j) == 1 && i < j)
        {
            double val = double(i) / j;
            if (val > max_fraction)
            {
                max_fraction = val;
                a = i;
                b = j;
            }
        }
    }

    cout << a << " " << b << endl;
    return 0;
}
