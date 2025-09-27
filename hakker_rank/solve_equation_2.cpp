//Given three integers a, b and c calculate the value of x using below equation.
/* x = (a^4 + 3ac)^2 + 4b^2c + c^2;
*/

#include<iostream>
using namespace std;
int main()
{
    long long a, b, c;
    cin >> a >> b >> c;
    long long aToThePowerFour = a*a*a*a;
    long long ThreeAc = 3*a*c;
    long long fourBsquareC = 4*b*b*c;
    long long cSquare = c*c;
    long long aToThePowerFourPlusTwoSquar = ((aToThePowerFour + ThreeAc)*(aToThePowerFour + ThreeAc));
    long long x = (aToThePowerFourPlusTwoSquar + fourBsquareC + cSquare);
    cout << x << endl;
}
