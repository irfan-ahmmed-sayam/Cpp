#include <iostream>
using namespace std;
// Rotate array by 1 [P2]
int main (){
    int arr[] ={ 2 , 7 , 4 , 11 , 5 , 8};
    int n = sizeof(arr) / sizeof(arr[0]);  // Calculate the size of the array `n` by dividing the total size by the size of an element

    int lastElmt = arr[n-1];               // Store the last element of the array in a variable `lastElmt`
    
    for(int i = n - 1 ; i >= 0 ; i--){    // Start from the last index and move backward
        arr[i] = arr[i-1];                // Move the element at index `i-1` to index `i`
    }
    arr[0] = lastElmt;      // Place the last element at the first position in the array

    for (int i = 0; i < n ; i++){
        cout << arr[i]<< " ";
    }
}