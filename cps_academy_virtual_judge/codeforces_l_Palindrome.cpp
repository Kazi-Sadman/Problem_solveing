#include<iostream>
using namespace std;
int main()
{
    char s [1001];
    cin >> s;
    int len = 0;
    while(s[len] != '\0'){
        len++;
    }

    for(int i = 0; i < len / 2; i++){
        if(s[i] != s[len - 1 - i]){
            cout << "NO";
            return 0;
        }
    }
    cout << "YES";

}
