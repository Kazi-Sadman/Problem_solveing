#include<iostream>
using namespace std;
void solve(int num)
{
    int fact = 1;
    for(int i = num ; i > 0 ;i--){

        fact = fact * i;

    }
    cout << fact << endl;
}
int main()
{
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        solve(n);
    }
}
