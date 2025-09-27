#include<iostream>

using namespace std;

int main()
{
    int sz;
    cin >> sz; // 5

    int ar[sz];
    for(int i = 0; i < sz; i++)cin >> ar[i]; // index 0 1 2 3  4

                                            // ar[5] 2 4 1 5 10
    int pref[sz];
    pref[0] = ar[0];
    for(int i = 1; i < sz; i++){
        pref[i] = pref[i-1] + ar[i];
    }

    int q;
    cin >> q;
    while(q--){
        int l, r;
        cin >> l >> r;
        if(l==0)cout << pref[r] << endl;
        else cout << pref[r]-pref[l-1] << endl;
    }
    return 0;
}
