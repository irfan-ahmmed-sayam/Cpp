#include <iostream> 
using namespace std;  
//Largest Sum contiguous Subarray                                       T.C = O(N * N)
int main (){                                
    int arr[4] = { 4 , -6 , 2 , 8};  
    int n = sizeof(arr) / sizeof(arr[0]);  

    int maxSum = INT_MIN; 
    for(int i = 0 ; i < n ; i ++){  // Outer loop to iterate over starting points of subarrays
        int prefix = 0;  // Resets the prefix sum for each new starting point
        for(int j = i ; j < n ; j++){  // Inner loop to iterate over ending points of subarrays
            prefix += arr[j];  // Adds the current element to the prefix sum
            if(prefix > maxSum)  // Checks if the current prefix sum is greater than maxSum
                maxSum = prefix;  // Updates maxSum if the current prefix sum is greater
        }
    }
    cout << maxSum;  // Prints the maximum subarray sum
}
