
//In the name of ALLAH

#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vi; /// vector of integer (vi)
typedef vector<ll> vl;  /// vector of long long (vl)
typedef vector<vi> vvi;  /// vector of vector of integer (vvi) -> vector<vector<int,int>
typedef vector<vl> vvl;  /// vector of vector of long long (vvl)
typedef pair<int,int> pii; /// pair of integers (pii)
typedef pair<double, double> pdd; /// pair of doubles (pdd)
typedef pair<ll, ll> pll;  /// pair of long long (pll)
typedef vector<pii> vii;   ///vector of pair of integers (vii) -> vector<pair<int ,int >
typedef vector<pll> vll; /// vector of pair of long long long vll -> vector<pair<long long ,long long >
typedef double dl;

#define PB push_back
#define F first
#define S second
#define MP make_pair
#define endl '\n'
#define all(a) (a).begin(),(a).end()
#define sz(x) (int)x.size()
#define mid(l,r) ((r+l)/2)
#define left(node) (node*2)
#define right(node) (node*2+1)
#define mx_int_prime 999999937

const double PI = acos(-1); /// value of PI 3.1416
const double eps = 1e-9;   /// jodi duita double value compare korte hoi// such as double a,b
const int inf = 2000000000;
const ll infLL = 9000000000000000000;
#define MOD 1000000007

#define mem(a,b) memset(a, b, sizeof(a) )
#define gcd(a,b) __gcd(a,b)
#define sqr(a) ((a) * (a))

#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define fraction() cout.unsetf(ios::floatfield); cout.precision(3); cout.setf(ios::fixed,ios::floatfield); /// point er pore nirdistho ghor dekhake chaile -> double a = 1.33432423;
#define file() freopen("input.txt","r",stdin);freopen("output.txt","w",stdout);                                   /// fraction();
                                                                                                                  /// cout << a; // output 1.334 tin ghor dekhabe

typedef vector<int>::iterator vit;
typedef set<int>::iterator sit;


//int dx[] = {0, 0, +1, -1};
//int dy[] = {+1, -1, 0, 0};
//int dx[] = {+1, 0, -1, 0, +1, +1, -1, -1};
//int dy[] = {0, +1, 0, -1, +1, -1, +1, -1};


#include <iostream>

using namespace std;

int maxAvengers(int A, int B) {
    int count = 0;
    // Each 3x3 square can accommodate one knight without attacking others
    // Calculate the number of such squares that can fit in the grid
    count = (A / 3) * (B / 3);
    // If there's a row or column remaining, adjust the count accordingly
    if (A % 3 == 2) count += B / 3;
    if (B % 3 == 2) count += A / 3;
    // If both row and column have a remainder, add one more knight
    if (A % 3 == 2 && B % 3 == 2) count++;
    return count * 9; // Each 3x3 square contains 9 cells
}

int main() {
    int t;
    cin >> t;

    for (int i = 1; i <= t; i++) {
        int A, B;
        cin >> A >> B;
        int maxAvengersCount = maxAvengers(A, B);
        cout << "Case " << i << ": " << maxAvengersCount << endl;
    }

    return 0;
}

