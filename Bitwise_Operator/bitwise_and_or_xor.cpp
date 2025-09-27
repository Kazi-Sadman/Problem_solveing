#include<iostream>
using namespace std;
/// & and     or |  xor ^
int main()
{
    int a = 2, b = 3, result;

    result = a  & b;
    cout << "a & b = " << result << endl;
    result = a | b;
    cout << "a | b = " << result << endl;
    result = a ^ b;
    cout << "a ^ b = " << result << endl;
}
