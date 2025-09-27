#include <iostream>
using namespace std;

// Modular exponentiation
long long modpow(long long base, long long power, long long mod) {
    long long result = 1;
    base = base % mod;
    while (power > 0) {
        if (power % 2 == 1)
        {
            result = ((result % mod)  * (base % mod)) % mod;
            power--;
        }

        base = ((base % mod) * (base % mod)) % mod;
        power /= 2;
    }
    return result;
}

int main() {
    long long B, P, M;
    while (cin >> B >> P >> M) {
        cout << modpow(B, P, M) << '\n';

        // Skip the blank line between test cases (if any)
        cin.ignore(); // ignore the newline after M
        while (cin.peek() == '\n') cin.ignore(); // skip any extra blank lines
    }
    return 0;
}
