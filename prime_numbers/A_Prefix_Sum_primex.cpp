#include <bits/stdc++.h>
using namespace std;
///  print a permutation such that prefix sum array has as more as prime numbers
/// odd + even = odd
/// 2 is only one even prime number
int main()
{

    int n;
    cin >> n;

    int cntOne = 0, cntTwo = 0;

    for (int i = 0; i < n; ++i)
    {
        int x;
        cin >> x;
        if (x == 1) cntOne++;
        else cntTwo++;
    }


    if (cntTwo > 0)
    {
        cout << 2 << " ";
        cntTwo--;
    }

    if (cntOne > 0)
    {
        cout << 1 << " ";
        cntOne--;
    }

   for (int i = 0; i < cntTwo; i++) cout << 2 << " ";

    for (int i = 0; i < cntOne; ++i) cout << 1 << " ";

    cout << endl;

    return 0;
}
