#include <bits/stdc++.h>
using namespace std;

const int mx = 1e6 + 5;
int cnt[mx];
void preprocess()
{

    for (int i = 2; i < mx; ++i)
    {
        if (cnt[i] == 0)
        {
            for (int j = i; j < mx; j += i)
            {
                cnt[j]++;
            }
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    preprocess();

    int t;
    cin >> t;

    while (t--)
    {
        int a, b, n;
        cin >> a >> b >> n;

        int ans = 0;
        for (int i = a; i <= b; ++i)
        {
            if (cnt[i] == n) ++ans;
        }
        cout << ans << '\n';
    }

    return 0;
}
