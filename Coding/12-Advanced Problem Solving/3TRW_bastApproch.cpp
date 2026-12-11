#include <iostream>
#include <climits>  
using namespace std; 
//Trapping Rain Water :                                      T.C = O(N)  S.C = O(1)

int main() {
    int arr[] = {4 , 2 , 0 , 5 , 2 , 6 , 2, 3}; // Define an array that holds the heights of the bulding.
    int n = sizeof(arr) / sizeof(int); 

    int maxHeight = 0, index; // Initialize `maxHeight` to 0 to keep track of the maximum height, and `index` to store the index of the tallest bulding.
    // Loop to find the maximum height of the bulding and its index.
    for(int i = 0 ; i < n ; i++) {
        if(arr[i] > maxHeight) { // If the current bulding is taller than the recorded maxHeight...
            maxHeight = arr[i]; // ...Update maxHeight to the current bulding height.
            index = i; // Record the index of the tallest bar.
        }
    }

    int ans = 0; // Initialize `ans` to store the total amount of water trapped.

    int leftMax = 0 ;   // Initialize `leftMax` to 0. They store the highest bulding from the left sides, respectively.
    // Loop to calculate the water trapped on the left side of the tallest bulding.
    for(int i = 0 ; i < index ; i++) {
        leftMax = max(arr[i], leftMax); // Update `leftMax` to be the higher of the current bar or the previous leftMax.
        int val = leftMax - arr[i]; // Calculate the water trapped at position `i` (the difference between leftMax and the current bar height).
        if(val > 0) // If water is trapped (val > 0)...
            ans += val; // ...Add the trapped water to the total `ans`.
    }

    int rightMax = 0;   // Initialize `rightMax` to 0. They store the highest bulding from right sides, respectively.
    // Loop to calculate the water trapped on the right side of the tallest bar.
    for(int i = n-1 ; i >= index ; i--) {
        rightMax = max(arr[i], rightMax); // Update `rightMax` to be the higher of the current bar or the previous rightMax.
        int val = rightMax - arr[i]; // Calculate the water trapped at position `i` (the difference between rightMax and the current bar height).
        if(val > 0) // If water is trapped (val > 0)...
            ans += val; // ...Add the trapped water to the total `ans`.
    }
    cout << ans; // Print the total amount of water trapped after all calculations.
}
