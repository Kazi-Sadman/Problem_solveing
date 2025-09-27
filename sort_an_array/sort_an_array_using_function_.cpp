#include<iostream>

using namespace std;

void Sort(int a[], int size_) // void karon function akta value return korte pare
{
    int i, j, temp;
    cout << "Print the elements of the array\n";
    for(int i = 0; i < size_; i++)cout << a[i] << " ";
    cout << endl;

    for(i = 0; i < size_; i++){
        for(j = i+1; j < size_; j++){
            if(a[i] > a[j]){
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    cout << "After sort\n";
    for(i = 0; i < size_; i++)cout << a[i] << " ";
    cout << endl;

}

int main()
{
    int nums[5] = {5, 4, 3, 2, 1};

    int sz = sizeof(nums)/sizeof(nums[0]);

    Sort(nums,sz);
}
