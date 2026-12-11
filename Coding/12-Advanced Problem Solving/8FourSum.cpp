#include <iostream> 
using namespace std;  
// 4 Sum Problem using the Two Pointer technique with a time complexity of O(N^3).

int main() {  
    int arr[] = {1, 5, 1, 0, 6, 0};  
    int n = sizeof(arr) / sizeof(int); 
     // Takes input from the user and stores it in the 'target' variable.
    int target; 
    cout << "Enter your Target = "; 
    cin >> target; 
    // Bubble sort to sort the array in ascending order for the two-pointer approach.
    for (int i = 0; i < n - 1; i++) {  
        for (int j = 0; j < n - i - 1; j++) {  
            if (arr[j] > arr[j + 1]) 
                swap(arr[j], arr[j + 1]);
        }
    }
    // Loop to find four numbers whose sum matches the target using the Two Pointer technique.
    // Outer loop: Iterates through the first element of the quadruplet.
    for (int i = 0; i < n - 2; i++) {  
         // Middle loop: Iterates through the second element of the quadruplet.
        for (int j = i + 1; j < n - 1; j++) { 
            int start = j + 1, end = n - 1;  // Initialize two pointers: 'start' (next element) and 'end' (last element).
            int x = target - (arr[i] + arr[j]);  // Calculate the remaining sum required for the last two elements.
            // Two-pointer approach to find two elements whose sum equals 'x'.
            while (start < end) { 
                if (arr[start] + arr[end] == x) {  
                    cout << arr[i] << " + " << arr[j] << " + " << arr[start] << " + " << arr[end] << " = " << target << endl; 
                    break;
                } else if (arr[start] + arr[end] > x)  
                    end--;
                else 
                    start++;
            }
        }
    }
}
