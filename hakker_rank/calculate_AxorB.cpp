#include<iostream>
using namespace std;
int main()
{
    long long a, b;
    cin >> a >> b;

    long long aXoRb = a ^ b;
    cout << aXoRb << endl;
    return 0;
}
