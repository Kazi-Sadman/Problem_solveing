#include<bits/stdc++.h>
using namespace std;
int checkPrime(int num)
{
    if(num == 1)return false;
    for(int i = 2; i <= sqrt(num); ++i)
    {
       if(num % i == 0)return false;
    }
    return true;
}
int main()
{
    int num;
    cin >> num;
    bool flag = checkPrime(num);

    if(flag == 1)cout << "Primer number" << endl;
    else cout << "Not prime" << endl;
}
