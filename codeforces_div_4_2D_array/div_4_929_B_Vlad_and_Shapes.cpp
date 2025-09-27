#include<bits/stdc++.h>
using namespace std;

void sadman()
{
   int n, k;
   cin >> n >> k;
   string s;
   cin >> s;

   string r = s;

   sort(s.rbegin(),s.rend());

    if(r < s)
       cout << "Yes" << endl;
   else
       cout << "No" << endl;

  cout << s << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;

    while(t--)
    {
        sadman();  // Process each test case
    }
    return 0;
}
