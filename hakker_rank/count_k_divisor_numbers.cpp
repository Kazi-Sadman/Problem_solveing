/*You will be given three integers l, r and k. You have to find the frequency of numbers betweel l and r which has exactly k number of divisors.

Input Format

Input starts with an integer T (1 <= T <= 100 ), denoting the number of test cases.

Each case consist of single a line containing three integers integer l, r and k

Constraints

1 <= l <= r <= 104

1 <= k <= 104

Output Format

For each case, print the case number and then print frequency of numbers betweel l and r which has exactly k number of divisors.

Sample Input 0

3
3 6 3
1 5 2
4 4 1
Sample Output 0

Case 1: 1
Case 2: 3
Case 3: 0
Explanation 0

In the first test case, there is 1 number { 4 } between 3 to 6 which has 3 divisors.

In the second test case, there are 3 numbers { 2, 3, 5 } between 1 to 5 which has 2 divisors.

In the third test case, there is no number between 4 to 4 which has 1 divisor.
*/
#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);

const int s = 1e5+123;
int v[s];
int main()
{
    optimize();
    int testCase;
    cin >> testCase;
    int CaseNo = 0;

    while(testCase--)
    {

        int l,r,k;
        cin >> l >> r >> k;
        int sz = (r-l);
        int index = 0;
        map<int,int>m;
        for(int i = l; i <= r; i++)
        {
            v[index] = i;
            ++index;
        }
       for(int i = 0; i <=sz; i++)
       {
           int num = v[i];
           int divisorNum = 0;
           for(int j = 1; j <= sqrt(num); j++)
           {

               if((num % j) == 0 && (j*j) == num)
               {
                   divisorNum++;
               }
               else if((num % j)== 0 && (j*j)!= num)
               {
                   divisorNum+=2;
               }
               if(divisorNum >= k)
               {
                   m[num] = divisorNum;
               }

           }
       }
        int cnt = 0;
       for(auto u:m)
       {
           if(u.second == k)
           {
               ++cnt;
           }
       }
       cout << "Case " << ++CaseNo << ": " << cnt << "\n";

    }
}
