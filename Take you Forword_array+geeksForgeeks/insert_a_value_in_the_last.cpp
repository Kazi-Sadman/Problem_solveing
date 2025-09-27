/// if the array is full

#include<iostream>
using namespace std;
int add_at_end(int *a, int *b, int size, int freepos, int data)
{
    ///copy all the value of a to b
    for(int i = 0; i < size; i++)
    {
        b[i] = a[i];
    }
    b[freepos] = data;
    freepos++;
    return freepos;

}
int main()
{

    int n, freepos;
    cout << "Enter the  size\n";
    cin >> n;

    int a[n] = {1, 2, 3};

    for(int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
    int size = sizeof(a)/sizeof(a[0]);
    freepos = n;

    if(n == size)
    {
        int b[size+2];
        freepos = add_at_end(a, b, size, freepos, 65);

        for(int i = 0; i < freepos; i++)cout << b[i] << " ";

    }


}
