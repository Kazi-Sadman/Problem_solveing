#include<bits/stdc++.h>
using namespace std;
bool isSorted(int arr[], int sz) {
    for (int i = 0; i < sz - 1; i++) {
        if (arr[i] > arr[i + 1]){
            return false;
        }
    }
    return true;
}
int main()
{
    int a[6];
    for(int i = 0; i < 6; i++)cin >> a[i];
    bool check = isSorted(a, 6);
    cout << check << endl;
}
