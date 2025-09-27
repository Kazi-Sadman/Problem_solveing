#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n, x;
        cin >> n >> x;

        if (n == 1) {
            if (x == 0) {
                cout << -1 << endl;
            } else {
                cout << x << endl;
            }
        } else if (n == 2) {
            if (x == 0) {
                cout << 2 << endl;
            } else {
                long long a = 1;
                long long b = x ^ a;
                if (b == 0) {
                    a = 2;
                    b = x ^ a;
                }
                cout << a + b << endl;
            }
        } else {
            if (x == 0) {
                if (n % 2 == 0) {
                    cout << n << endl;
                } else {
                    cout << n + 1 << endl;
                }
            } else {
                long long sum = (n - 1);
                long long last = x;
                if ((n - 1) % 2 == 1) {
                    last ^= 1;
                }
                if (last == 0) {
                    sum += 2;
                } else {
                    sum += last;
                }
                cout << sum << endl;
            }
        }
    }
    return 0;
}
