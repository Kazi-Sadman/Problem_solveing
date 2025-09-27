
#include<bits/stdc++.h>
using namespace std;
int siz = 6;

pair<int, int> findLargestAndSecondLargest(int *element) /// Best way to find secondLargest time complexity O(N)
{
    int largest = element[0];
    int secondLargest = -1; /// There is no negative element in the array if negative is there then we consider a very small negative number
    for(int i = 1; i < siz; i++)
    {   if (element[i] > largest)
        {
            secondLargest = largest;
            largest = element[i];
        }
        else if( element[i] > secondLargest && element[i] < largest)
        {
            secondLargest = element[i];
        }
    }
    return make_pair(largest,secondLargest);
}

int main()
{
    int arr[siz];  /// arr = 1, 2, 4, 5, 7, 7;
                                                     /// totlal time complexity O(2N)

    for(int i = 0; i < siz; i++)cin >> arr[i];

    int m, n;
    tie(m,n) =  findLargestAndSecondLargest(arr);
    cout << m << " " << n;
}

