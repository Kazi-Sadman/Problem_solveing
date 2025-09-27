#include<iostream>
using namespace std;
int main()
{
    long long num;
    cin >> num;

    while(num!= 1)
    {

        if(num % 2 == 0)
        {
            cout << num << " ";
            num = num / 2;

        }
        else
        {

            cout << num << " ";
            num = (num*3)+1;
        }
    }
    cout << 1 << " ";
}
