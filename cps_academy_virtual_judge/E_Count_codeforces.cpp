/*Given a string S. Print the summation of its digits.

Input
Only one line contains a string S (1 ≤ |S| ≤ 106) where |S| is the length of the string.

It's guaranteed that S contains only digits from 0 to 9.

Output
Print the answer required above.

Example
inputCopy
351
outputCopy
9
Note
First Test :

3 + 5 + 1 = 9 .
*/
#include<bits/stdc++.h>
using namespace std;
const int mx = 1e6+123;
char s[mx];
int main()
{
    cin >> s;
    int i = 0;
    int sum = 0;
    while(s[i] != 0){
        sum = sum + (s[i] - '0');
        i++;
    }
    cout << sum;
}
