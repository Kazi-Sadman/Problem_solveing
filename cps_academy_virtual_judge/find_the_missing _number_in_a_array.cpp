#include<iostream>
using namespace std;
const int mx = 100123;
int cnt[mx];
int a[100123];

int main()
{
    int n; cin >> n;
    for(int i = 1; i <= n - 1; i++)cin >> a[i];

    for(int i = 1; i <= n -1; i++){
        cnt[a[i]]++;
    }

    for(int i = 1; i <= n; i++){
        if(cnt[i] == 0){
            cout << i;
            return 0;
        }
    }

}
