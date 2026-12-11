#include <iostream> 
using namespace std;
//Find First And Last Occurrence to use Binary search i
//if target = 20 , result = 0 - 3 ; if target = 63 , result = 4 - 4
int main() {
    int arr[1000] = {20, 20, 20, 20, 63, 300, 300, 300, 300, 900};
    int n = 10;     
    int target;  
    cout << "Enter your Target = ";  
    cin >> target;
    
    int first = -1, last = -1;  // Initialize variables `first` and `last` to store the first and last occurrence indices of the target; set them to -1 initially to indicate "not found".
    
// Perform a binary search to find the first occurrence of the target.
    int start = 0, end = n - 1;
    while (start <= end) {
        int mid = start + (end - start) / 2;  // Calculate the middle index to avoid overflow.
        if (arr[mid] == target) { // Check if the middle element matches the target.
            end = mid - 1; // Narrow the search to the left half to find the first occurrence.
            first = mid;    // Update `first` with the current middle index.
        } else if (arr[mid] < target) { // If the middle element is less than the target, narrow the search to the right half.
            start = mid + 1;
        } else { // If the middle element is greater than the target, narrow the search to the left half.
            end = mid - 1;
        }
    }
// Perform a binary search to find the last occurrence of the target.
    int start2 = 0, end2 = n - 1; // Initialize variables `start2` and `end2` for a new search range to find the last occurrence of the target.
    while (start2 <= end2) {
        int mid = start2 + (end2 - start2) / 2; 
        if (arr[mid] == target) { // Check if the middle element matches the target.
            last = mid;   // Update `last` with the current middle index.
            start2 = mid + 1; // Narrow the search to the right half to find the last occurrence.
        } else if (arr[mid] < target) { // If the middle element is less than the target, narrow the search to the right half.
            start2 = mid + 1;
        } else { // If the middle element is greater than the target, narrow the search to the left half.
            end2 = mid - 1;
        }
    }
    cout << first << " - " << last;  // Print the first and last occurrence indices of the target.
}
