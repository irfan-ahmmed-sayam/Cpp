#include<iostream> 
using namespace std; 
// Using Function to print all value of 2D Array:
void printAll(int arr[][4], int row, int col) {
// Defines a function `printAll` that takes a 2D array of size [row][4] and two integers `row` and `col` as arguments.

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << arr[i][j] << " ";
        }
    }
}

int main() {
    int arr[3][4] = {3, 4, 7, 8, 2, 8, 3, 9, 1, 14, 34, 12};

    printAll(arr, 3, 4);
    // Calls the `printAll` function to print all the values of the 2D array. Passes the array, number of rows (3), and number of columns (4) as arguments.
}
