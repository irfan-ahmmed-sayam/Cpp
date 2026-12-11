#include <iostream>
using namespace std;
//Problem 1 = Segregate 0 and 1 :
int main () {
    int arr[6] = {1 , 0 , 1 , 0 , 1 , 0};
    int n = sizeof(arr) / sizeof(int);
     // Initialize two pointers: start at the beginning and end at the last element
    int start = 0 , end = n - 1;

    while (start < end) {  // Loop until the start pointer meets or crosses the end pointer
        if(arr[start] == 0){
            start ++; // If the element at 'start' is 0, move the start pointer to the right
        }
        else{  // Otherwise, if the element at 'start' is 1
            // If the element at 'end' is 0, swap the elements at 'start' and 'end'
            if(arr[end] == 0){
                swap (arr[start] , arr[end]);
                start ++, end --;   // Move both pointers: start to the right, end to the left
            }else
                end --;  // If the element at 'end' is not 0 (it's 1), move the end pointer to the left
        }
    }
    // Printing the array : 
    for(int i = 0 ; i < n ; i ++){
        cout << arr[i] << " ";
    }
}