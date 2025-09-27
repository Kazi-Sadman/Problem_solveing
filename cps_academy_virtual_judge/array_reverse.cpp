#include<iostream>
using namespace std;
const int mx = 1000123;
int r[mx];
int main()
{
    int n; cin >> n;
    for(int i = 1; i <= n; i++)cin >> r[i];

    for(int i = 1, j = n; i < j; i++, j--){
        int temp = r[i];
        r[i] = r[j];
        r[j] = temp;
    }
    for(int i = 1; i <= n; i++){
        if(i == n){
            cout << r[i];
            cout << endl;
            return 0;
        }
        else{
            cout  << r[i] << " ";
        }
    }



}
