
#include<bits/stdc++.h>
using namespace std;

vector<int>v;
vector<int>pref;
bool isPrime(int n)
{
    if(n == 1 || n == 0) return false;

    int sq = sqrt(n);
    for(int i = 2; i <= sq; ++i)
    {
        if(n % i == 0) return false;
    }
    return true;
}
void sadman(int tCase)
{
    int n; cin >> n;

    bool flag = isPrime(n);

    if(flag == true) cout << "Case " << tCase << ": " << 0 << endl;
    int sq = sqrt(n);

    long long sum = 0;
    for(int i = 2; i <= sq; ++i)
    {
        if(n % i == 0)
        {
           sum = sum + i;

            if(i*i != n)
            {
                sum = sum + (n/i);
            }
        }
    }
    cout << (sum) << endl;


}
int main()
{
    int t; cin >> t;
    for(int i = 1; i <= t; ++i)
    {
        sadman(i);
    }
    return 0;
}
