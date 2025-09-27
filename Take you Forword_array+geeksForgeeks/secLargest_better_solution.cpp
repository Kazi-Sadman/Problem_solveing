#include<bits/stdc++.h>
using namespace std;
int siz = 6;
int findLargest(int *large) /// best way to find largest time complexity o(N)
{

    int largest = large[0];

    for(int i = 0; i < siz; i++){

        if(large[i] > largest){
            largest = large[i];
        }
    }
    return largest;
}

int findSecondLargestElement(int *element, int largeEle) /// better way to find secondLargest
{
    int secondLargest = -1;
    for(int i = 0; i < siz; i++)
    {
        if( element[i] > secondLargest && element[i] < largeEle)
        {
            secondLargest = element[i];
        }
    }
    return secondLargest;
}

int main()
{
    int arr[siz];  /// arr = 1, 2, 4, 5, 7, 7;


    for(int i = 0; i < siz; i++)cin >> arr[i];

    int largest = findLargest(arr);
    int secLargest = findSecondLargestElement(arr, largest);
    cout << largest << endl;
    cout << secLargest << endl;
}

