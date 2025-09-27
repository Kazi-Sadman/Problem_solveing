#include<iostream>
using namespace std;
int checkPrime(int num)
{
    for(int i = 2; i < num; ++i)
    {
        if(num % i == 0)return false;
    }   if(num == 1)return false;

    return true;
}
int main()
{
    int num;
    cin >> num;
    bool flag = checkPrime(num);

    if(flag)cout << "Primer numbe" << endl;
    else cout << "Not prime" << endl;
}
