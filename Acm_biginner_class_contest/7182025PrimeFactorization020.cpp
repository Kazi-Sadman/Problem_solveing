#include<bits/stdc++.h>
using namespace std;

vector<int>factors;
void primeFact(int n)
{
    int sq = sqrt(n);


    bool first = true;
    for (int i = 2; i <= sq; i++)
    {
        int cnt = 0;
        while (n % i == 0)
        {
            n /= i;
            cnt++;
        }
        if (cnt > 0)
        {
            if (!first) cout << "*";
            if (cnt > 1) cout << i << "^" << cnt;
            else cout << i;
            first = false;
        }
    }
    if (n > 1)
    {
        if (!first) cout << "*";
        cout << n;
    }

}

int main()
{
    int n; cin >> n;

    primeFact(n);
    return 0;
}
