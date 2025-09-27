#include<iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int cnt = 0;
    int sum = 0;

    for(int i = 1; i*i <= n; i++) /// i <= sqrt(n);
    {
        if(i*i == n)
        {
            cnt = cnt + 1;
            sum = sum + i;
            cout << i << " ";
        }
        else if(n % i == 0)
        {
            cnt = cnt + 2;
            sum = sum + i + n/i;
            cout << i  << " " <<  n/i  << " ";
        }
    }
    cout << endl;
    cout << "sum of the divisors = " <<  sum << endl;
    cout << "Total number of divisors = "  << cnt  << endl;
}
