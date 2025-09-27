/// if count 0 index 2nd  tecnic  using same array
#include<bits/stdc++.h>
using namespace std;
const int mx = 1e6+123;
long long a[mx];
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int main()
{
    optimize();  /// if 0 index is countable 1st tecnic
    int n, q;
    cin >> n;


    /// array user inpu
    for(int i = 0; i < n; i++)cin >> a[i];


    cin >> q;
    /// prefix sum

    for(int i = 1; i < n; i++){
        a[i] = a[i] + a[i-1];
    }

    while(q--){
        int l, r;
        cin >> l >> r;

        cout << a[r] - a[l-1] << endl;
    }
    return 0;

}
