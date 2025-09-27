#include<iostream>

using namespace std;

int main()
{
    int i, j, temp, n;

    cout << "Enter  the number of elements in an array\n";
    cin >> n;

    int num[n];

    cout << "Enter the elements\n";
    for(i = 0; i < n; i++)cin >> num[i];

    cout << "Print the elements\n";
    for(i = 0; i < n; i++)cout << num[i] << " ";
    cout << endl;

    cout << "Sort the array elements\n";
    for(i = 0; i < n; i++){
        for(j = i+1; j < n; j++){
            if(num[i] > num[j]){
                temp = num[i];
                num[i] = num[j];
                num[j] = temp;
            }
        }
    }

    cout << "Print the sorted array\n";

    for(auto &u: num)cout << u << " ";
    cout << endl;
    return 0;
}
