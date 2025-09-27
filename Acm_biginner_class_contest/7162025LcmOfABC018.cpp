
#include <iostream>
using namespace std;

long long  power(long long a, long long  b, long long c)
{
    long long res = 1;


    while (b > 0)
    {
        if (b % 2 == 1)
        {
            res = ((res % c) * (a % c)) % c;
            b--;
        }
        else
        {
            a = ((a%c)*(a %c))% c ;
            b /= 2;
        }
    }

    return res;
}


int main() {

    long long  a, b, c; cin >> a >>  b >> c;
    cout << power(a, b, c) << endl;
    return 0;
}
