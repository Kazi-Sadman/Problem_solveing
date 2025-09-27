#include<iostream>

using namespace std;

void Sort(int nums[], int sz)
{
    int i, j, temp;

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
    for(i = 0; i < sz; i++)cout << nums[i] << " ";
    cout << endl;
}
int main()
{
    int siz;
    cin >> siz;
    int a[siz];
    cout << "Enter the elements\n";
    for(int i = 0; i < siz; i++)cin >> a[i];

    cout << "Print the elements of the array\n";
    for(auto u:a)cout << u << " ";

    Sort(a,siz);

}
