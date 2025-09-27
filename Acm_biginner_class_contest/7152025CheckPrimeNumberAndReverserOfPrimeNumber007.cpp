 #include<bits/stdc++.h>
 using namespace std;

int reverseOfAnumber(int n)
{
    int rem = 0, rev = 0;
    while(n > 0)
    {
        rem = n % 10;
        rev = rev *10 + rem;
        n /= 10;
    }
    return rev;
}
bool isPrime(int n)
{
    if(n == 0 || n == 1) return false;

    for(int i = 2; i * i <= n; ++i)
    {
        if(n % i == 0) return false;
    }
    return true;
}

 int main()
 {
     int a, b, cnt = 0, num = 0;
     cin >> a >> b;

     for(int i = a; i <= b; ++i)
     {
        int num = reverseOfAnumber(i);
        if(isPrime(i) && isPrime(num)) cnt++;

     }
     cout << cnt << endl;
 }
