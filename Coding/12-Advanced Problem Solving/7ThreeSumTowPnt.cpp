#include <iostream>
using namespace std;  

// 3 Sum Problem using the Two Pointer technique with a time complexity of O(N^2).

int main() {  
    int arr[] = {1, 4, 45, 6, 10, 8};
    int n = sizeof(arr) / sizeof(int);
    // Takes input from the user and stores it in the 'target' variable.
    int target;  
    cout << "Enter your Target = ";  
    cin >> target;  
    // Selection sort to sort the array in ascending order for the two-pointer approach.
    for (int i = 0; i < n - 1; i++) {  
        int index = i; 
        for (int j = i + 1; j < n; j++) {  
            if (arr[index] > arr[j])  
                index = j;
        }
        swap(arr[index], arr[i]);
    }
    // Iterate through the array to find a triplet with a given sum using the Two Pointer technique.
    // Outer loop: Iterates through the first element of the triplet.
    for (int i = 0; i < n - 2; i++) { 
        int start = i + 1; // Set frist pointers: 'i+1'  
        int end = n - 1;  // Set second pointer : 'n-1'
        int x = target - arr[i];  // Calculate the remaining sum required for the other two elements.
        // Two-pointer approach to find two elements whose sum equals 'x'.
        while (start < end) {  
            if (x == arr[start] + arr[end]) {  
                cout << arr[i] << " + " << arr[start] << " + " << arr[end] << " = " << target;
                break;  
            } else if (x < arr[start] + arr[end]) {  
                end--;
            } else {  
                start++;
            }
        }
    }
}
