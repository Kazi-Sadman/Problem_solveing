#include <iostream>
#include <vector>

using namespace std;

// Function to check if a number is a garbage number
bool isGarbageNumber(int num) {
    while (num > 0) {
        int digit = num % 10;
        if (digit != 2 && digit != 3 && digit != 5 && digit != 7) {
            return false;
        }
        num /= 10;
    }
    return true;
}

// Function to count the number of garbage numbers between L and R
int countGarbageNumbers(int L, int R) {
    int count = 0;
    for (int i = L; i <= R; ++i) {
        if (isGarbageNumber(i)) {
            ++count;
        }
    }
    return count;
}

int main() {
    int T;
    cin >> T;

    while (T--) {
        int L, R;
        cin >> L >> R;

        // Count the number of garbage numbers between L and R
        int result = countGarbageNumbers(L, R);

        // Output the result for the current test case
        cout << result << endl;
    }

    return 0;
}

