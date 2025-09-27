#include<bits/stdc++.h>

using namespace std;

int main()
{
    int row, man;

    cin >> row >> man;

    int a[row];

    for(int i = 0; i < row; i++) cin >> a[i];
    priority_queue<int>q;
    while(row--){

        q.push(a[i]);
    }
    while(man--){
        int a1 =  q.top();

        int a2 = a1 -1;
        int a3 = a2 -1;
        int a4 = a3 -1
    }
}
