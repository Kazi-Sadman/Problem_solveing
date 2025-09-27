#include<bits/stdc++.h>
using namespace std;
bool check(int n)
{
    for(int i = 2; i <= 10; ++i)
    {
        if(n % i != 0)return false;
    }
    return true;
}
int main()
{
    long long n; cin >> n;
    long long cnt = 0;
    for(int i = 1; i <= n; ++i)
    {
        bool ans = check(i);
        if(ans)cnt++;
    }
    cout << cnt << endl;
}
