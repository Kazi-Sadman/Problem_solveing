
/*An integer that can be expressed as the square of another integer is called a perfect square. In other words, it is defined as the product of some integer with itself.

For example, 25 is a perfect square because it is the product of integer 5 by itself, 5 × 5 = 25. However, 21 is not a perfect square number because it cannot be expressed as the product of two same integers.

In this problem you will given an integer n. You have check wether n is perfect square or not. If n is perfect square you have to print "YES" otherwise you have to print "NO" without the qoutes.

Input Format

Input starts with an integer T (1 <= T <= 100 ), denoting the number of test cases.

Each case starts with a line containing an integer n (1 <= n <= 1000).

Constraints

1 <= T <= 100

1 <= n <= 1000

Output Format

For each case, print the case number and then print "YES" if n is perfect square, otherwise print "NO" without the qoutes. See the samples for exact formatting.

Sample Input 0

4
3
4
25
78
Sample Output 0

Case 1: NO
Case 2: YES
Case 3: YES
Case 4: NO
*/


#include<bits/stdc++.h>
using namespace std;
void isPerfectSquare(int *cnt)
{
    long long num;
    cin >> num;

    long long squareRootOfNum = sqrt(num);

    if((squareRootOfNum * squareRootOfNum) == num)
    {
        cout << "Case " << ++(*cnt) << ": YES\n";
    }
    else
    {
        cout << "Case " << ++(*cnt) << ": NO\n";
    }


}
int main()
{
    int t;
    cin >> t;

    int cnt = 0;
    while(t--)
    {
        isPerfectSquare(&cnt);
    }

}
