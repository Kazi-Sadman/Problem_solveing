#include<bits/stdc++.h>
using namespace std;

void solve()
{
    char ch [8][8];
    for(int i = 0; i < 8; i++){
        for(int j = 0; j < 8; j++){
            cin >> ch[i][j];
        }
    }
    for(int i = 0; i < 8; i++){
        for(int j = 0; j < 8; j++){
            if(ch[i][j] >= 'a' && ch[i][j] <= 'z'){
                cout << ch[i][j];
            }
        }
    }
    cout << "\n";

}
int main()
{
    ios::sync_with_stdio(0);cin.tie(0);
    int t; cin >> t;
    while(t--)
    {
        solve();
    }
}
