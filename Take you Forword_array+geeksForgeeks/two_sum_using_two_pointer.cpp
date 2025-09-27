#include<bits/stdc++.h>
using namespace std;
int sz = 5;
pair<int,int>getIndices(int *a, int target)
{
    int l = 0,r = sz - 1;

    while(1){

        if(a[l]+a[r] > target){
            r--;
        }
        else if(a[l]+a[r] < target){
            l++;
        }

        else if(a[l]+a[r] == target){
            return make_pair(l,r);
        }
    }


}
int main()
{
    int target;
    cin >> target;
    int arr[sz];
    for(int i = 0; i < sz; i++)cin >> arr[i];
    sort(arr, arr+sz);
    int i1,i2;
    tie(i1,i2) = getIndices(arr,target);
    cout << i1 << " " << i2;
}
