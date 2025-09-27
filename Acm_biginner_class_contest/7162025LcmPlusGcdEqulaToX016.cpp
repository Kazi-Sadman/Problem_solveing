
///GCD(1,x)=1
///LCM(1,x)= x
/// GCD+LCM=1+(x−1)=x

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t; cin >> t;

    while (t--)
    {
        long long x;
        cin >> x;
        cout << 1 << " " << x - 1 << '\n';
    }

    return 0;
}
