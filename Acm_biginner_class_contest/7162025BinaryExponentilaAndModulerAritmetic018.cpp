#include <iostream>
using namespace std;

// Safe multiplication using 128-bit integer
long long power(long long a, long long b, long long c)
{
    __int128 res = 1;
    __int128 base = a;

    while (b > 0)
    {
        if (b % 2 == 1)
        {
            res = (res * base) % c;
            b--;
        }
        else
        {
            base = (base * base) % c;
            b /= 2;
        }
    }

    return (long long)res;
}

int main() {
     long long a, b, c;
    while (cin >> a >> b >> c) {
        cout << power(a, b, c) << endl;
    }
    return 0;
}

