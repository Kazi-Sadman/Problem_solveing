#include<bits/stdc++.h>
using namespace std;
const int mx = 1e6+123;
long long a[mx], sum [mx];
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main()
{
    optimize();  /// if 0 index is countable
    int n, q;
    cin >> n;


    /// array user inpu
    for(int i = 0; i < n; i++)cin >> a[i];
    sum[0] = a[0];

    cin >> q;
    /// prefix sum

    for(int i = 1; i <= n; i++){
        sum[i] = a[i] + sum[i-1];
    }

    while(q--){
        int l, r;
        cin >> l >> r;

        cout << sum[r] - sum[l-1] << endl;
    }
    return 0;

}

