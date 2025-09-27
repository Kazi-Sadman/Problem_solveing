/*Given a number N and a 2D array A of size N * N. Print the absolute difference between the summation of its two diagonals (primary diagonal and secondary diagonal).

Input
First line contains a number N (1 ≤ N ≤ 100) described above.

Each of the next N lines will contain N numbers ( - 100 ≤ Ai ≤ 100).

Output
Print the absolute difference between the summation of the matrix main diagonals.

Example
inputCopy
4
1 5 12 1
2 -4 6 7
3 8 5 9
3 5 23 -6
outputCopy
22
*/

#include<iostream>
using namespace std;
int main()
{
    int n; cin >> n;
    int a [n][n];
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cin >> a[i][j];
        }
    }
    int  l = 0, r = 0;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(i == j){
                 l = l + a[i][j];
            }
        }
    }
    for(int i = n-1; i >= 0; i--){
        for(int j = 0; j < n; j++){
            if(i  < 0)break;
            r = r + a[i][j];
            i--;

        }
    }

    cout << abs(l - r);
}
