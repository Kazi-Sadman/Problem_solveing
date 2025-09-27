#include <bits/stdc++.h>
using namespace std;

int add(int arr[], int n)
{
    cout << "add ( arr, " << n << " ) + " << arr[n] << endl;
    if (n == 0) return 0;

    int res = add(arr, n - 1) + arr[n - 1];
    return res;
}

void sadman(int t)
{
    int n;
    cin >> n;
    int arr[n];

    for (int i = 0; i < n; ++i) cin >> arr[i];

    int ans = add(arr, n);
    cout << "Case " << t << ": " << ans << endl;
}

int main()
{
    int t;
    cin >> t;

    for(int i = 1; i <= t; ++i)
    {
        sadman(i);
    }
    return 0;
}
