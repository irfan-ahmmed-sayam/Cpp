#include <iostream>
using namespace std;
int main (){
    int arr[7] = { 1 , 0 , 1 , 0 , 1, 0 , 1};
    int n = sizeof(arr) / sizeof(int);
    int countZero = 0 ; // Variable to store the count of zeros in the array
    int countOne = 0;   // Variable to store the count of ones in the array
    for(int i = 0 ; i < n ; i++){
        if(arr[i] == 0)     // If the current element is 0
            countZero ++;   // Increment the zero count
        else      // Otherwise, the element is 1
            countOne++;  // Increment the one count
    }
    for(int i = 0 ; i < countZero ; i++) // Loop to set the first 'countZero' elements of the array to 0 
        arr[i] = 0;       // Assign 0 to the current index
    for(int i = countZero ; i < n ; i ++)   // Loop to set the remaining elements (after the zeros) to 1
        arr[i] = 1;   // Assign 1 to the current index
    // Loop to print the sorted array
    for(int i = 0 ; i < n ; i ++){
        cout << arr[i] <<" ";   
    }
}