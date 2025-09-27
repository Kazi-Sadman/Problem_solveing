/*Given two integers a and b calculate the value of x using below equation.

 x = a^2 + 3a + 2b -2ab + b^2;
*/

#include<iostream>
using namespace std;
int main()
{
    long long a, b;
    cin >> a >> b;
    long long ThreeAPlusTwoBMinusTwoAb = ((3*a) + (2*b) -(2*a*b));
    long long aSquarePlusBsquare = ((a*a) + (b*b));
    long long x =  (aSquarePlusBsquare + ThreeAPlusTwoBMinusTwoAb );
    cout << x << endl;
}
