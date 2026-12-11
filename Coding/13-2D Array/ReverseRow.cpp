#include <iostream>
using namespace std;

int main () { 
    int arr[3][4] ={2,3,4,5,    // Declares a 3×4 integer array and initializes it
                    1,2,6,8,
                    4,9,3,2}; 

    // Loop to reverse each row of the matrix
    for(int i = 0 ; i < 3 ; i++) {  // Iterates through each row of the matrix

        int start = 0, end = 4 - 1; // 'start' points to the first column, 'end' points to the last column
        while(start < end) {  // Swaps elements from start to end to reverse the row
            swap(arr[i][start], arr[i][end]); // Swaps first and last elements of the row
            start++;  // Moves 'start' index forward
            end--;    // Moves 'end' index backward
        }
    }

    // Loop to print the modified matrix
    for(int i = 0 ; i < 3 ; i++) { 
        for(int j = 0 ; j < 4 ; j++) {  
            cout << arr[i][j] << ",";  
        }
        cout << endl; 
    }
}
