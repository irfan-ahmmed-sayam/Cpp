#include <iostream>
using namespace std;
// sqrt(x) : 
//if target = 100 ans = 10 ; if target = 80 ans = 8 ; 
int main() {
    int arr[1000]; // Declare an array of size 1000 to store numbers
    int target;    // Variable to store the target number for which we want to find the square root

    // Prompt user to enter a target number
    cout << "Enter your Target: ";
    cin >> target; // Take input from the user

    // Fill the array with numbers from 1 up to the target number
    for (int i = 1; i <= target; i++) {
        arr[i] = i;
    }

    int res = 0; // Variable to store the result (square root)
    
    int start = 1;          // Start index for binary search (starting from 1)
    int end = target;       // End index for binary search

    // Binary search loop to find the square root of the target
    while (start <= end) {
        int mid = start + (end - start) / 2; // Calculate the mid-point of the current range

        // If the square of mid is equal to the target, we found the square root
        if (arr[mid] * arr[mid] == target) {
            res = mid; // Store the result
            break;     // Exit the loop
        }
        // If the square of mid is less than the target, move the start to mid + 1
        else if (arr[mid] * arr[mid] < target) {
            res = mid;  // Update result to the closest lower square root
            start = mid + 1;
        }
        // If the square of mid is greater than the target, move the end to mid - 1
        else {
            end = mid - 1;
        }
    }

    // Output the result
    cout << res << " is the square root of " << target;
    
    return 0;
}
