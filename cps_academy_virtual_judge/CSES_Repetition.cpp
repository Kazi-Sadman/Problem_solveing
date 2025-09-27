#include<bits/stdc++.h>
using namespace std;
const int mx = 1e6+123;
int cnt[mx];
int main()
{
    string s;
    cin >> s;
    int len = s.size();
    int cA = 0, cC = 0, cG = 0, cT = 0;
    for(int i = 0; i <len; i++){
        for(int j = i; j < len; j++){
            if(s[i] == 'A' && s[i]== s[j])cA++;
            else if(s[i] == 'C' && s[i]== s[j])cC++;
            else if(s[i] == 'G' && s[i]== s[j])cG++;
            else if(s[i] == 'T' && s[i]== s[j])cT++;
        }
    }
    cout << cA << " " << cC << " " << cG << "  " << cT;
    int a[4] = {cA, cC, cG, cT};
    sort(a,a+4);
    cout << a[4-1];

}
