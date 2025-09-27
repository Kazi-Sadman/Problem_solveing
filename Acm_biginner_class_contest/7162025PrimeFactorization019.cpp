#include<bits/stdc++.h>
using namespace std;

vector<int> factors;
void primeFact(int n)
{
    int sq = sqrt(n);
    for (int i = 2; i <= sq; i++)
    {
        while (n % i == 0)
        {
            factors.push_back(i);
            n /= i;
        }
    }
    if (n > 1)
        factors.push_back(n);

}

int main()
{
    int n, k;
    cin >> n >> k;
    primeFact(n);

    if(factors.size() < k)
    {
        cout << -1 << endl;
        return 0;
    }

    for(int i = 0; i < k-1; ++i) cout << factors[i] << " ";

    int lastNum = 1;
    for(int i = k-1; i <factors.size(); ++i)
    {
        lastNum*= factors[i];
    }
    cout << lastNum << endl;
    return 0;
}
