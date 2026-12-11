#include <iostream>
using namespace std;

// Function to access and print a specific element of a 2D array
void fun2Darr(int arr[][4]){   //for complire undestend need to col number
// Print the element at the 3rd row and 4th column (index [2][3]) of the array
    cout << arr[2][3] << endl;  
}

// Function to print all elements of a 2D array
void printAllElmt (int arr[][4], int row, int col){ //need to pass row and col for coder
    for(int i = 0; i < row; i++){  
        for(int j = 0; j < col; j++){  
            cout << arr[i][j] << " ";  
        }
    }
}

int main (){
    // Initialize a 3x4 2D array with values from 1 to 12
    int arr[3][4] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};
    // Call the function to print a specific element 
    fun2Darr(arr);  
    // Call the function to print all elements of the 2D array
    printAllElmt(arr, 3, 4);   // need to pass row and col for coder
    
    return 0; 
}
