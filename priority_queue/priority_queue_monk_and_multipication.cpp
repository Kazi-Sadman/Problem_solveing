#include<bits/stdc++.h>

using namespace std;

int main()
{
    int n;
    cin >> n;

    int a[n];

    for(int i = 0; i < n; i++) cin >> a[i];

    priority_queue<int>q;

    for(int i = 0; i < n; i++)
    {
        q.push(a[i]);

        if(q.size() >= 3)
        {
            int a = q.top();
            q.pop();

            int b = q.top();
            q.pop();

            int c = q.top();

            cout << 1LL *a * b * c << endl;

            q.push(a);
            q.push(b);
            q.push(c);
        }
        else
        {
            cout << -1 << endl;
        }

    }
    return 0;
}
