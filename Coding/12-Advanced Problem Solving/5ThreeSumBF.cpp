#include <iostream>  
using namespace std; 
// 3 sum problem                        
//Brute Force                                         T.C = O ( N * N * N )

int main() {  
    int arr[] = {1, 4, 45, 6, 10, 8}; 
    int n = sizeof(arr) / sizeof(int);
// Takes input from the user and stores it in the 'target' variable.
    int target; 
    cout << "Enter your Target = ";  
    cin >> target;  
    // Outer loop: Iterates through each element of the array except the last two.
    for (int i = 0; i < n - 2; i++) {
        // Middle loop: Iterates through the elements after the current 'i' element.
        for (int j = i + 1; j < n - 1; j++) {
            // Inner loop: Iterates through the elements after the current 'j' element.
            for (int k = j + 1; k < n; k++) {
                // If the sum of the three selected elements equals the target, print the result.
                if (arr[i] + arr[j] + arr[k] == target) {
                    cout << arr[i] << " + " << arr[j] << " + " << arr[k] << " = " << target;  // Outputs the matching combination.
                    break;  // Breaks out of the innermost loop once the match is found.
                }
            }
        }
    }
}
