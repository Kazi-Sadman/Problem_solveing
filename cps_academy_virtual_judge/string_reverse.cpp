#include<iostream>
using namespace std;
int main()
{
    char s[123];
    cin >> s;

    int len = 0;
    while(s[len] != '\0'){
        len++;

    }

    for(int i = 0, j = len - 1; i < len / 2; i++, j--){
        char tmp = s[i];
        s[i] = s[j];
        s[j] = tmp;
    }
    cout << s;
}
