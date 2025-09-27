#include<bits/stdc++.h>

using namespace std;

int checkPalindrome(string p, int len)
{
    for(int i = 0; i < len /2; i++){
        if(p[i] != p[len-1-i]){
            return 0;
        }
    }
    return 1;
}
int main()
{
    string s;
    cin >> s;

    int sz = s.size();
    cout<< "sz = " << sz  << endl;
    int p = checkPalindrome(s, sz);

    if(p == 1)cout << "Palindrome";
    else cout << "Not Palindrome";
    return 0;
}
