#include <iostream>  
using namespace std;  
// Basic program demonstrating usage of 2D Arrays

int main() {  
    // Declaring a 2D array with 4 rows and 3 columns, initializing it with values
    int arr[4][3] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};

    // Output a single element from the array 
    // This prints the element in the 3rd row and 2nd column (because indices start from 0)
    cout << arr[2][1] << endl;  // Expected output: 8

    // Asking user to input a value to change the 10th element (which is at row 3, column 0)
    cout << "Enter changing value of 10th Element = ";
    cin >> arr[3][0];  // Taking input from the user to update the value at arr[3][0]

    // Loop to output all elements of the array
    int row = 4;  // Number of rows in the array
    int col = 3;  // Number of columns in the array
    // Outer loop iterates through each row
    for (int i = 0; i < row; i++) {
        // Inner loop iterates through each column of the current row
        for (int j = 0; j < col; j++)
            // Printing each element of the array
            cout << arr[i][j] << " ";  
    }
    cout << endl;
    //find a element into 2D array :
    int target;
    cout << "Enter Your Target : ";
    cin >> target;
    //find The target
    for(int i = 0 ; i < row ; i ++){
        for(int j = 0 ; j < col ; j++){
            if(arr[i] [j] == target)
                cout << i * col + j + 1 <<"th element has been match"; 
        }
    }

    
}
