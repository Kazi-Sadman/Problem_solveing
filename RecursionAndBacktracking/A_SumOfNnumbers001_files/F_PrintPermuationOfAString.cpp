#include <bits/stdc++.h>
using namespace std;

set<string> st;

void permutations(char ar[], int fi, int n)
{
    if (fi == n - 1)
    {
        st.insert(string(ar));
        return;
    }

    for (int i = fi; i < n; i++)
    {
        swap(ar[i], ar[fi]);
        permutations(ar, fi + 1, n);
        swap(ar[i], ar[fi]);
    }
}

int main() {
    string s;
    cin >> s;

    char ar[s.size() + 1];
    strcpy(ar, s.c_str());

    permutations(ar, 0, s.size());

    cout << st.size() << endl;
    for (auto &p : st)
    {
        cout << p << endl;
    }
    return 0;
}
