#include <iostream>
using namespace std;
int main (){
    int arr[4][4]={ 5,8,3,9, 
                    6,2,8,4, 
                    5,3,2,2, 
                    2,8,1,9};
    int res1 = 0;  // Initializes a variable to store the sum of the primary diagonal
    for(int i = 0 ; i < 4 ; i ++){
        res1 += arr[i][i]; // Adds elements from the primary diagonal (where row index = column index)
    }
    cout << " Digonal_Sum 1 = " << res1;
    
    int res2 = 0;  // Initializes a variable to store the sum of the secondary diagonal
    int i = 0 , j = 4-1; // Sets 'i' to start at the first row and 'j' at the last column (index 3)
    while(j >= 0 ){  // Loops through the secondary diagonal (from top-right to bottom-left)
        res2 += arr[i][j];  // Adds elements where row index + column index = matrix size - 1
        i++,j--;
    }
    cout << " Digonal_Sum 2 = " << res2;
}