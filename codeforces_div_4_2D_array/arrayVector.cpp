#include<bits/stdc++.h>

using namespace std;

int main()
{
    ///Array Declaration
    int number[6];

    ///Array Initialization
    number[0] = 1;
    number[1] = 2;
    number[2] = 3;
    number[3] = 4;
    number[4] = 5;
    number[5] = 6;

    /// Array declaration and initialization

    int x[] = {19, 10, 8, 17, 9, 15};

    ///Printing array elements using for loop
    cout << "Printing array elements using for loop" << endl;
    for(int i = 0; i < 6; ++i) cout << x[i] << " ";
    cout << endl;

    ///Take input array elements using loop
    ///int y[5];
    ///for(int i = 0; i < 6; ++i) cin >> y[i];

    /// vector syntax
    ///vector<dataType> vectorName

    ///vector is dynamic and array is static
    vector<int> v {4, 5, 6, 7, 8, 9};

    /// inserting value in vector v

     v.push_back(10);
     v.push_back(12);

     cout << endl;

     /// print vector element after inserting
     cout << "size of the vector " << v.size() << endl;
     cout << endl;
     cout << "v vector elements after inserting value in the vector " << endl;
     for(int i = 0; i < v.size(); ++i)
     {
         cout << v[i] << " ";
     }
     cout << endl;


     /// delete last elements from vector
     v.pop_back();
     v.pop_back();

     cout << endl;
     cout << " print v vector after deleting value in the vector " << endl;
     for(int i = 0; i < v.size(); ++i)
     {
         cout << v[i] << " ";
     }
     cout << endl;


    ///another declaration and initialization of vector
    vector<string> s = { "a", "b", "c", "abcd"};

    cout << endl;
    cout << "Printing vector elements using for loop" << endl;
    for(int i = 0; i < s.size(); ++i)
    {
        cout << s[i] << " ";
    }
    cout << endl;


}
