#include<bits/stdc++.h>

using namespace std;

int main()
{
    string s;
    cin >> s;

    int i, j;
    int l = s.size();

    for( i = 0; i < l/2; i++){
        if(s[i] != s[l-1-i]){
            cout << "String is not a Palindrome";
            break;
        }
    }
    if(i == l/2){
        cout << "String is a Palindrome";

    }
}
