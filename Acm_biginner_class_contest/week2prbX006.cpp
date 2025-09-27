 #include <bits/stdc++.h>
using namespace std;

const int mx = 1e6;
vector<bool> isPrime(mx + 1);
vector<int> primes;

void primeGen(int n) {
    isPrime[2] = 1;
    for (int i = 3; i <= n; i += 2) isPrime[i] = 1;

    int sq = sqrt(n);
    for (int i = 3; i <= sq; i += 2)
    {
        if (isPrime[i])
        {
            for (int j = i * 1LL * i; j <= n; j += i)
            {
                isPrime[j] = 0;
            }
        }
    }

    primes.push_back(2);
    for (int i = 3; i <= n; i += 2) {
        if (isPrime[i]) {
            primes.push_back(i);
        }
    }
}

int main() {
    primeGen(mx);
    int a, b;
    cin >> a >> b;

    for (int p : primes)
    {
        if (p >= a && p <= b) cout << p << " ";
        if (p > b) break;
    }

    return 0;
}

