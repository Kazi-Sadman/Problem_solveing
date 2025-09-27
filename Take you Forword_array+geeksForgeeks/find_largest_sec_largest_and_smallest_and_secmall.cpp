/// find largest and second largest element and smallest and second smallest element in an array
#include<bits/stdc++.h>
using namespace std;
int siz = 8;
pair<int,int>findLargeAndSecLarge(int *large)
{
    int largeEle = large[0];
    int secLarge = -1;
    for(int i = 1; i < siz; i++)
    {
        if(large[i] > largeEle)
        {
            secLarge = largeEle;
            largeEle = large[i];
        }
        else if(large[i] > secLarge && large[i] < largeEle)/// if index 0 element is large
        {
            secLarge = largeEle;
        }
    }
    return make_pair(largeEle, secLarge);
}
pair<int,int>findSmallAndSecSmall(int *small)
{
    int smallEle = small[0];
    int secSmall = INT_MAX;
    for(int i = 1; i < siz; i++)
    {
        if(small[i] < smallEle)
        {
            secSmall = smallEle;
            smallEle = small[i];
        }
        else if(small[i]  > smallEle && small[i] < secSmall)/// if index 0 element is large
        {
            secSmall = small[i];
        }
    }
    return make_pair(smallEle, secSmall);
}
int main()
{
    int arr[siz];
    for(int i = 0; i < siz; i++)cin >> arr[i];
    int maxE,secMax, minE, secMin;
    tie(maxE,secMax) = findLargeAndSecLarge(arr);
    tie(minE,secMin) = findSmallAndSecSmall(arr);
    cout << maxE << " " << secMax << " " << minE << " " << secMin << endl;
}
