#include <iostream> 
using namespace std;
// 3 Sum Problem :                  
//Use Binary Search                                         T.C = O ( N * N * log N)

int main() { 
    int arr[] = {1, 4, 45, 6, 10, 8};  
    int n = sizeof(arr) / sizeof(int);
    // Takes input from the user and stores it in the 'target' variable.
    int target; 
    cout << "Enter your Target = ";
    cin >> target;  
    // Selection sort algorithm to sort the array in ascending order for binary search.
    for (int i = 0; i < n - 1; i++) {  
        int index = i;  
        for (int j = i + 1; j < n; j++) { 
            if (arr[index] > arr[j])  
                index = j;
        }
        swap(arr[index], arr[i]); 
    }

    // Loop to find three numbers whose sum matches the target using binary search for the third element.
    // Outer loop: Iterates through the first element of the triplet.
    for (int i = 0; i < n - 2; i++) {  
        // Inner loop: Iterates through the second element of the triplet.
        for (int j = i + 1; j < n - 1; j++) {
            int x = target - (arr[i] + arr[j]);  // Calculate the required third element value.
            int start = j + 1, end = n - 1;  // Set up the binary search range for the third element.
            // Perform binary search for the third element.
            while (start <= end) {  
                int mid = start + (end - start) / 2;  
                if (x == arr[mid]) {  
                    cout << arr[i] << " + " << arr[j] << " + " << arr[mid] << " = " << target;  
                    break;  
                } else if (x > arr[mid])  
                    start = mid + 1;
                else  
                    end = mid - 1;
            }
        }
    }
}
