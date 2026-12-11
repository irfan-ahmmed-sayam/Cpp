// KADANE'S ALGORITHM
#include <iostream> 
using namespace std;  
// Largest Sum Contiguous Subarray (Kadane's Algorithm)                  Time Complexity = O(N)

int main (){
    int arr[4] = { 4 , -6 , 2 , 8}; 
    int n = sizeof(arr) / sizeof(arr[0]);  

    int maxSA_Sum = INT_MIN;
    int prefix = 0; 
    for(int i = 0 ; i < n ; i ++){  // Iterates through each element in the array
        prefix += arr[i];  // Adds the current element to the prefix sum
        maxSA_Sum = max(maxSA_Sum,prefix);  // Updates maxSA_Sum if the current prefix sum is larger
        if(prefix < 0)  // If prefix sum becomes negative, reset it to 0
            prefix = 0;
    }
    cout << maxSA_Sum;  // Prints the largest sum of a contiguous subarray
}
