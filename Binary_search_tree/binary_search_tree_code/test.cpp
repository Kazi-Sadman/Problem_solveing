#include <bits/stdc++.h>
using namespace std;

// Reads two IP addresses and checks if their binary representations match
void basicIO() {
   int t;
   cin >> t;

   for (int i = 1; i <= t; ++i) {
       string d, b;
       cin >> d >> b;

       // Split IP address `d` into octets and convert to binary
       vector<string> s(4), r(4);
       stringstream ss(d);
       stringstream rr(b);
       string segment;

       // Parse IP `d`
       int j = 0;
       while (getline(ss, segment, '.')) {  // Split by '.'
           int num = stoi(segment);         // Convert each segment to integer
           s[j] = bitset<8>(num).to_string(); // Convert integer to 8-bit binary
           ++j;
       }

       // Parse IP `b` (directly store segments without binary conversion)
       j = 0;
       while (getline(rr, segment, '.')) {
           r[j] = segment;
           ++j;
       }

       // Check if binary of `d` matches `b`
       bool mismatch = false;
       for (int k = 0; k < 4; ++k) {
          if(s[k] != r[k])
          {
              mismatch = true;
              break;
          }
       }

       if (mismatch == true) {
           cout << "Case " << i << ": NO" << endl;
       } else {
           cout << "Case " << i << ": YES" << endl;
       }
   }
}

int main() {
   basicIO();
   return 0;
}
