#include<bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v = {2, 3, 4, 7,7 ,9, 10, 11}; // Correct initialization of vector
    int target;
    cin >> target;

    int l = 0, r = v.size() - 1;
    int ans = v.size();
    while(l <= r)
    {
        int mid = l + (r - l) / 2;

        if(v[mid] >= target)
        {
            ans = mid;
            r = mid - 1;
        }
        else if(v[mid] < target)
        {
            l = mid + 1;
        }

    }

    // Output result (ans)
    cout << "Index: " << ans << endl;

    return 0;
}
