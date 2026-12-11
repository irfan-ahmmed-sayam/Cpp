#include <iostream>
#include <vector>  
using namespace std;

int main () { 
    int arr[5] = { 2, 7, 11, 15, 27 };  
    int n = sizeof(arr) / sizeof(int); 
    int target;  
    cout << "Enter your Target : "; 
    cin >> target; 

    vector<int> res;  // Declare a vector to store the pair of numbers that add up to the target
    int start = 0, end = n - 1;  // Set two pointers, one at the start and one at the end of the array

    // Loop until the start pointer is less than the end pointer
    while(start < end) {
        // If the sum of the numbers at start and end equals the target
        if(arr[start] + arr[end] == target) {
            res.push_back(arr[start]);  // Add the number at the start pointer to the result vector
            res.push_back(arr[end]);  // Add the number at the end pointer to the result vector
            break;
        }
        else if(arr[start] + arr[end] > target) // If the sum is greater than the target, decrement the end pointer to reduce the sum
            end--;
        else
            start++;  // If the sum is less than the target, increment the start pointer to increase the sum
    }

    // Loop to print the result if a pair is found
    for(int i = 0; i < res.size(); i++)
        cout << res[i] << " ";  
}
