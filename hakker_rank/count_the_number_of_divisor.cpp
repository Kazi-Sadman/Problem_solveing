/*You will be given an integer n. You have to calculate the number of divisors of n.

For example :

if n = 16 then number of divsiors is 5. Those are { 1, 2, 4, 8, 16 }.

if n = 14 then number of divsiors is 4. Those are { 1, 2, 7, 14 }.

Input Format

Input starts with an integer T (1 <= T <= 100 ), denoting the number of test cases.

Each case starts with a line containing an integer n (1 <= n <= 1000).

Constraints

1 <= T <= 100

1 <= n <= 1000

Output Format

For each case, print the case number and then print the number of divisors of n. See the samples for exact formatting.

Sample Input 0

3
16
14
2
Sample Output 0

Case 1: 5
Case 2: 4
Case 3: 2
*/

#include<iostream>
using namespace std;
void countDivisor(int *Case)
{
    long long num;
    cin >> num;
    int cnt = 0;
    for(int i = 1; i*i<=num; i++) ///i <= sqrt(num)
    {
        if(num%i == 0 && (i*i) == num)
        {
            cnt = cnt + 1;
        }
        else if(num%i == 0)
        {
            cnt = cnt + 2;
        }
    }
    cout << "Case " << ++(*Case) << ": " << cnt << endl;
}
int main()
{
    int t;
    cin >> t;
    int Case = 0;
    while(t--)
    {
        countDivisor(&Case);
    }
}
