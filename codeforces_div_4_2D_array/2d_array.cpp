#include <iostream>
using namespace std;

int main() {


    /// Example of 2D array declaration with initialization
    int matrix[2][3] = {{1, 2, 3}, {4, 5, 6}};

    /// Print the initialized matrix
    cout << "\nPredefined 2D array (2x3 matrix):" << endl;
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }

    /// Declare a 2D array of size 3 rows and 4 columns
    int arr[3][4];

 /// Take user input for the 2D array

    /*
    cout << "Enter 12 integers to fill a 3x4 matrix:" << endl;
    for (int i = 0; i < 3; i++)
    {            /// Loop over rows
        for (int j = 0; j < 4; j++)
        {        /// Loop over columns
            cout << "Enter value for arr[" << i << "][" << j << "]: ";
            cin >> arr[i][j];
        }
    }
  */

    return 0;
}
