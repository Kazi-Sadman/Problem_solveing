#include<bits/stdc++.h>

using namespace std;

int main()
{
    /// vector syntax
    ///vector<dataType> vectorName

    ///vector is dynamic and array is static

    vector<int> v {4, 5, 6, 7, 8, 9};
    cout << "vector size " << v.size() << endl;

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

    cout << "vector s size  : " << s.size() << endl;
    cout << endl;
    cout << "Printing vector elements using for loop" << endl;
    for(int i = 0; i < s.size(); ++i)
    {
        cout << s[i] << " ";
    }
    cout << endl;


    /// resize vector s
   s.resize(8);
   cout << endl;
   cout << "After resizing vector s : " << s.size() << endl;

   cout << endl;
   cout << "print vector v last index value " << endl;
   cout << v.back() << endl;

   ///another d
   ///Take user input
   vector<int> r;  // declare an empty vector
   int n; ///size
    cout << "Enter  n  integers:" << endl;
    cin >> n;
    for (int i = 0; i < n; ++i)
    {
        int x;
        cin >> x;
        r.push_back(x);  // insert x into the vector
    }
    cout << endl << endl;

    for (int i = 0; i < r.size(); ++i)
    {
        cout << r[i] << " ";
    }
    cout << endl;


    ///declare vector like array
    vector<int> t(5);

    /// take user input
    //for(int i = 0; i < 5; ++i) cin >> t[i];

}
