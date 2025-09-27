#include <bits/stdc++.h>
using namespace std;

void sadman(int cs)
{
    long long ax, ay, bx, by;
    cin >> ax >> ay >> bx >> by;

    long long dx = abs(ax - bx);
    long long dy = abs(ay - by);

    cout << "Case " << cs << ": " << __gcd(dx, dy) + 1 << endl;
}

int main()
{
    int t;
    cin >> t;
    for (int cs = 1; cs <= t; ++cs)
    {
        sadman(cs);
    }
    return 0;
}
