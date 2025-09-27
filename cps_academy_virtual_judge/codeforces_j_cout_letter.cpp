#include<iostream>
using namespace std;
const int mx = 1e7+123;
char s[mx];
int cnt[mx];

int main()
{
    cin >> s;

     /// cnt array size
    int i = 0;
    while(s[i] != '\0'){
        int index = s[i] - 'a';
        cnt[index]++;
        i++;
    }

    for(int i = 0; i < 26; i++){
        if(cnt[i] > 0){
            char ch = 'a' + i;
            cout << ch << " : " << cnt[i] << ;
        }
    }
}

