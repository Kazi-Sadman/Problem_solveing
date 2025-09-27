#include<iostream>
using namespace std;
const int mx = 1e6+123;
char s[mx];
int main()
{
    cin >> s;
    int len = 0;
    while(s[len]!= '\0'){
        len++;
    }

    for(int i = 0; i < len; i++){
        s[i] = 'A';
    }
    cout << s;
}
