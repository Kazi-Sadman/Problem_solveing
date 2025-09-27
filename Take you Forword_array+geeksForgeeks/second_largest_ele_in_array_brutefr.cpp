#include<bits/stdc++.h>
using namespace std;

int findSecondLargestElement(int *element, int largeEle, int sz)
{
    int secondLargest;
    for(int i = sz - 2; i >= 0; i--)
    {
        if(element[i] != largeEle)
        {
            secondLargest = element[i];
            break;
        }
    }
    return secondLargest;
}
int main()
{
    int siz = 6;
    int arr[siz];  /// arr = 1, 2, 4, 5, 7, 7;


    for(int i = 0; i < siz; i++)cin >> arr[i];

    sort(arr, arr+6);
    int largest = arr[siz-1]; /// 7
    int secLargest = findSecondLargestElement(arr, largest, siz);
    cout << secLargest << endl;
}
