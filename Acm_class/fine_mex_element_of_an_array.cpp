#include<bits/stdc++.h>

using namespace std;

int main()  // minimal excluded
{
    int n;
    cin >> n;
    int arr[n];

    for(int i = 0; i < n; i++)cin >> arr[i];

    sort(arr,arr+n);

    for(int i = 0; i < n; i++){
        if(arr[0] != 0){
            cout << 0;
            break;
        }
        else if(arr[i]+1 != arr[i+1]){
            cout << arr[i]+1;
            break;
        }
    }

}
