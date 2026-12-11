#include <iostream>
using namespace std;
// Reverse Array Program using one loops
int main (){
    int arr [] = { 10 , 20 , 30 , 40 , 50 , 60 };
    int element = sizeof(arr) / sizeof(arr[0]);  // Calculate the number of elements in the array

    
    for(int i = 0 ; i < element / 2 ;i++){

        int frist = arr[element-i-1];  // Store the value of the element from the end of the array
        int second = arr[i];           // Store the value of the element from the beginning of the array

        arr[i] = frist;                // Assign the value from the end to the beginning 
        arr[element - i -1] = second;  // Assign the value from the beginning to the end
    }
    for (int i = 0; i < element ; i++){
        cout << arr[i]<< " ";
    }
}