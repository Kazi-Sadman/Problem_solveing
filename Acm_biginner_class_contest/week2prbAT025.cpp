#include<bits/stdc++.h>
using namespace std;

int main()
{

    int n;
    cin >> n;

    vector<int> color(n);
    vector<bool> isPrime(n + 2, true);
    isPrime[0] = isPrime[1] = false;


    for (int i = 2; i * i <= n + 1; ++i)
    {
        if (isPrime[i])
        {
            for (int j = i * i; j <= n + 1; j += i)
                isPrime[j] = false;
        }
    }

   int maxColor;
    if (n <= 2)
    {
        maxColor = 1;
    }
    else
    {
        maxColor = 2;
    }
    for (int i = 0; i < n; ++i)
    {
        if (isPrime[i + 2])
            color[i] = 1;
        else
            color[i] = 2;
    }

    cout << maxColor << "\n";
    for (int i = 0; i < n; ++i)
        cout << color[i] << " ";
    cout << "\n";
}
