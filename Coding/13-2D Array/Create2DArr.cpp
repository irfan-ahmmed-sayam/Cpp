#include<iostream>
using namespace std;
//How to create 2D Array :
int main (){
    //Initialize :
    int arr[4] [3] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12}; // A 2D array of 4 rows and 3 columns
    
    //Update value :
    arr [0] [2] = 303;    // The element in the 1st row (index 0) and 3rd column (index 2) of the array  is updated to 303. 
    
    //update value from user :
    cout << "Enter your arr[3][0] New value = ";
    cin >> arr[3][0];    // Takes input from the user and assigns it to the element in the 4th row (index 3) and 1st column (index 0) of the array.

    //Print 2D array all Element :
    for(int row = 0 ; row < 4 ; row++){
        for(int col = 0 ;col < 3; col++){
            cout << arr[row][col]<<" ";
        }
    }
}
//Note:
/*
    formula :

    => Index = row_index * col + col_index
    => row_index = Index / col
    => col_index = Index % col

    =>arr[i][j] = base_add +(i*col+j)* Size_0f_data_type
*/