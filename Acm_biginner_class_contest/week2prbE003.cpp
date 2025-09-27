#include <bits/stdc++.h>
using namespace std;

const int MAX = 1e6 + 1;
int freq[MAX];
int d[MAX];

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;


    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        freq[x]++;
    }


    for (int i = 1; i < MAX; ++i) {
        for (int j = i; j < MAX; j += i) {
            d[i] += freq[j];
        }
    }


    for (int i = 1; i < MAX; ++i)
    {
        cout << d[i] << '\n';
    }

    return 0;
}
explain this properly with examples
