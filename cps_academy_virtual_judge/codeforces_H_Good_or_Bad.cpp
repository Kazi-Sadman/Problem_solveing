#include<bits/stdc++.h>
using namespace std;
const int mx = 1e5+123;
char s[mx];
void solve()
{
        cin >> s;
        int sz = strlen(s);
        bool isGood = false;
        for(int i = 0; i <= sz-3; i++){
            if((s[i] == '0' && s[i+1] == '1' && s[i+2] == '0') || (s[i] == '1' && s[i+1] == '0' && s[i+2] == '1')){
                isGood = true;
                break;
            }
        }
        if(isGood == true)cout << "Good" << "\n";
        else cout << "Bad" << "\n";

}
int main ()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t; cin >> t;

    while(t--){
        solve();
    }
}
