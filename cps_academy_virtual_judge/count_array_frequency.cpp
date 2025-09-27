#include<iostream>
using namespace std;

const int mx = 1000123;
int cnt[mx];
int a[1000123];

int main()
{
    int n; cin >> n;
    for(int i = 1; i <= n; i++) cin >> a[i];

    for(int i = 1; i <= n; i++){
        cnt[a[i]]++;
    }

    int q; cin >> q;
    while(q--){
        int val;
        cin >> val;
        cout << cnt[val] << endl;
    }
}
