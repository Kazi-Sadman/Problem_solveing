#include<iostream>

using namespace std;

int main()
{
    int i, j, temp, sz;
    cout << "Enter the size of the array\n";
    cin >> sz;

    int nums[sz];
    cout << "Enter the elements\n";
    for(int i = 0; i < sz; i++)cin >> nums[i];

    cout << "Print the elements of the array\n";
    for(auto u:nums)cout << u << " ";
    cout << endl;

    for(i = 0; i < sz; i++){
        for(j = i+1; j < sz; j++){
            if(nums[i] < nums[j]){
                temp = nums[i];
                nums[i] = nums[j];
                nums[j] = temp;
            }
        }
    }
    cout << "After sort\n";
    for(auto u: nums)cout << u << " ";
    cout << endl;
}
