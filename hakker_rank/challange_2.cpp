/*You will be given two integers a and b. You have to print the result of the summation, subtraction, and multiplication of a and b. You have to print the values in the following format :

a + b = sum

a - b = sub

a x b = mul

Where, sum is the summation of a, b

sub is the subtraction of a, b

mul is the multiplication of a, b

For example, Let say a = 3 and b = 4 then you will print

3 + 4 = 7

3 - 4 = -1

3 x 4 = 12

See sample input/output for more details

Input Format

Input contains two integers a and b

Constraints

-109 <= a, b <= 109

Output Format

a + b = sum

a - b = sub

a x b = mul

Where, sum is the summation of a, b

sub is the subtraction of a, b

mul is the multiplication of a, b

Sample Input 0
15 10

output
15 + 10 = 25
15 0 10 = 5
15 x 10 = 150
*/

#include<bits/stdc++.h>
using namespace std;
int main()
{


    long long a,b;

    cin >> a >> b;

    long long sum = a+b;
    long long sub = a-b;
    long long mul = a*b;
    cout << a << " + " << b << " = " << sum << endl;
    cout << a << " - " << b << " = " << sub << endl;
    cout << a << " x " << b << " = " << mul << endl;
}
