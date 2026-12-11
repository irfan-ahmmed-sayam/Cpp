#include <iostream>
using namespace std;
//Binary search Basic : 
int main (){
    int arr [6] = { 20 , 30 , 40 , 50 , 60 , 70 };
    int n = 6;

    int start = 0 , end = n-1;   // Initialize 'start' to 0 and 'end' to the last index of the array (5)
// Stor from user which element index need to find :
    int terget ;  
    cout << "Enter your Key = ";
    cin >> terget;
// Start a binary search loop, which continues while the 'start' index is less than or equal to 'end'
    while (start <= end ){
        int mid = start + (end - start) / 2;   // Calculate the middle index to check to avoid overflow, Main verson ( start + end) / 2)
        
        // If the middle element is equal to the target key
        if (arr[mid] == terget){ 
            cout << "Your key is match on index = " <<mid;  // Print the index where the key is found
            break; 
        }
        // If the middle element is less than the target key
        else if (arr[mid] < terget){  
            start = mid + 1; // Move the start index to the right of mid to continue searching
        }
        // If the middle element is greater than the target key
        else if (arr[mid] > terget){
            end = mid - 1;  // Move the end index to the left of mid to continue searching
        }
    }
}