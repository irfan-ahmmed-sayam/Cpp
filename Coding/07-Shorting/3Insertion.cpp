// insertion sort
#include <iostream>
using namespace std;
int main (){
    int arr [5] = { 7 , 4, 2, 3 , 5};
    int n = 5;

// Perform an insertion sort on the array
    for (int i = 1 ; i < n; i++){            // Loop through each element starting from the second element
        for(int j = i ; j > 0 ; j --){       // Loop backwards from the current element to the start
            if( arr[j] < arr[j-1]){          // If the current element is smaller than the previous element
                swap(arr[j] , arr[j - 1]);   // Swap the current element with the previous element
            }
            else
                break;                       // If the current element is not smaller, exit the inner loop
        }
    }
// Print the sorted array
    for(int i = 0 ; i < n ; i++){
        cout << arr[i] <<" ";
    }
}