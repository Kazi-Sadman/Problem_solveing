/*
In this problem you will be given an array a with n integers. Then you will be given q number of queries. Each query contains an integer p. For each query you have print the frequcny of p in array a. That means you have to print how many times p appered in array a.

Input Format

The first line contains one integer t ( 1 ≤ t ≤ 100 ) — the number of test cases.

The first line of each test case contains one integer n ( 1 ≤ n ≤ 105 ) — the length of the array.

The second line of each test case contains n integers a1, a2,…, an ( 1 ≤ ai ≤ 106 ) — the array itself.

The third line of each test case contains an integer q ( 1 ≤ q ≤ 105 ) the number of queries.

Then following q lines of each containing a number p ( 1 ≤ p ≤ 106 ) which specifies the query integer.

Constraints

1 ≤ t ≤ 100

1 ≤ n ≤ 105

1 ≤ ai ≤ 106

Output Format

For each test case print the case number and then for each query of a test case you have print the frequcny of p in array a. See sample input/output for more details.

Sample Input 0

3
5
1 1 1 2 2
3
1
2
3
6
1 2 3 4 5 6
6
1
2
3
4
5
6
5
1 1 1 1 1
2
1
10
Sample Output 0

Case 1:
3
2
0
Case 2:
1
1
1
1
1
1
Case 3:
5
0
*/
#include<bits/stdc++.h>
using namespace std;
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);

void solve(int *caseNo)
{
    int SizeOfarray;
    cin >> SizeOfarray;


    vector<int>v(SizeOfarray);
    for(int i = 0; i < SizeOfarray; i++)cin >> v[i];
    map<int,int>m;
    ///cnt the frequency
    for(int i = 0; i < SizeOfarray; i++)
    {
        m[v[i]]++;
    }

    int numberOfQueries;
    cin >> numberOfQueries;

    cout << "Case " << ++(*caseNo) << ":" << endl;
    while(numberOfQueries--)
    {

        int queries; /// index
        cin >> queries;
        auto it = m.find(queries);
        if( it == m.end())
        {
           cout  << 0 << "\n";
        }
        else
        {
            cout << m[queries] << "\n";
        }
    }

}
int main()
{
    optimize()
    int t;
    cin >> t;
    int caseNo = 0;
    while(t--)
    {
        solve(&caseNo);
    }
}
