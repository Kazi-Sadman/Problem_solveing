/*C. A Simple If-Else, Loop Problem. Or is it? :/
CPU: 10.00s

Memory: 1024MB

The requirement for this problem is as simple as it can be.
You will be given a sequence of N integers: P1, P2, … , Pn. You have to find the number of possible pairs (Pi, Pj) such that: i ≠ j and A ≤ Pi+Pj ≤ B where A and B are two integers.

Input Description
Input will start with an integer, T (≤ 100) denoting the number of test cases.
Each case will contain three lines:

An integer, N (1 ≤ N ≤ 105)
Two space separated integers, A B (1 ≤ A ≤ B ≤ 106)
N space separated integers, each of which is called Pi (1 ≤ Pi ≤ 104)
Output Description
For each case, print a single line in the format: “Case x: z”, where x is the case number and z is the number of possible ways to form such a pair.

Samples
Input

2
5
3 6
1 2 3 4 5
11
11 20
16 11 4 14 7 6 16 9 17 16 8
Output

Case 1: 6
Case 2: 19
*/

#include<iostream>
using namespace std;
int i;
void solve()
{
    int n; cin >> n;
    int a, b;
    cin >> a >> b;
    long long arr[n];

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int cnt = 0;
    for(long long  i = 0; i < n; i++){
        for(long long j = i+1; j < n; j++){
            long long  p = arr[i]+arr[j];
            if( p >= a && p <= b ){
                cnt++;
            }
        }
    }

    i++;
    cout << "Case " << i << ": " << cnt << "\n";

}
int main ()
{

    ios_base::sync_with_stdio(0);cin.tie(0);
    int t; cin >> t;
    while(t--){
        solve();
    }
    i = 0;
}
