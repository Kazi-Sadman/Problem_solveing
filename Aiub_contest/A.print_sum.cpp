#include <iostream>
using namespace std;
int main() {
    long long num = 1032024 ;
    long long sum = 0;
    while(num!= 0)
    {
        sum = sum + (num%10);
        num = num /10;
    }
    cout << sum << endl;
}
//1032024
