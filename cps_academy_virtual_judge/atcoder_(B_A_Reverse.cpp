#include<iostream>
using namespace std;
const int mx = 1e5+123;
char s[mx];
int main()
{
    int l, r; cin >> l >> r;

    cin >> s;

    int sz = abs(l-r)/2;
    for(int i = l -1, j = r-1; i < j; i++, j--){
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }
    cout << s;
}
