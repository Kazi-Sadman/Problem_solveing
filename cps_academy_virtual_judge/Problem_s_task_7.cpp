#include <iostream>

using namespace std;

int main(){
    int T;
    cin >> T;
        while(T--){
            int num;
            cin>>num;
            int a = 0, b = num;
            if(num > 10){
                a = 10; b = num-10;
            }
            cout<<a<<" "<<b<<endl;
        }

}
