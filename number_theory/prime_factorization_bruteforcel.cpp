#include<bits/stdc++.h>
using namespace std;
int main()
{
    int num;
    cin >> num;
    vector<int>prime_factor;


    for(int i = 2; i <= num; i++)
    {
        while(num % i == 0)
        {
            prime_factor.push_back(i);
            num  = num / i;
        }
    }
    cout << "Number of prime factor " << endl;
    //int numberOfPrimeFactor = prime_factor.size()-1;
    for(auto prime : prime_factor)
    {
        cout << prime << " ";

    }
    cout << endl;

    ///check how many unique prime factor of a number;
    sort(prime_factor.begin(),prime_factor.end());

    int cnt = 1;
    for(int i = 1; i < prime_factor.size(); i++)
    {
        if(prime_factor[i-1]!= prime_factor[i])
        {
            cnt++;
        }
    }
    cout << cnt << endl;
}
