#include <iostream> 
#include <climits>
using namespace std;
// Trapping Rain Water problem: 
// Time Complexity (T.C.) = O(N), Space Complexity (S.C.) = O(1)
// Solved in one traversal

int main() {
    int arr[] = {4, 2, 0, 5, 2, 6, 2, 3}; 
    
    int n = sizeof(arr) / sizeof(int); 
    
    // Initializing pointers for two ends of the array
    int start = 0; 
    int end = n - 1;

    int res = 0;   // 'res' will store the total amount of trapped water

    // Variables to track the maximum height encountered from the left and right
    int leftMax = 0 , rightMax = 0;

    // Loop continues as long as the start pointer is less than or equal to the end pointer
    while (start <= end) {
        
        // If the left height is smaller than the right height
        if (arr[start] < arr[end]) {
            
            // If the current left height is greater than 'leftMax', update 'leftMax'
            if (arr[start] > leftMax)
                leftMax = arr[start];
            
            // Calculate water trapped at the current 'start' position
            int val = leftMax - arr[start];
            
            // If there's positive water trapped, add it to the result
            if (val > 0)
                res += val;
            
            // Move the 'start' pointer one step to the right
            start++;
        } else {
            // If the right height is less than or equal to the left height
            
            // Update 'rightMax' to the larger of the current 'rightMax' and the current end height
            rightMax = max(arr[end], rightMax);
            
            // Calculate water trapped at the current 'end' position
            int val = rightMax - arr[end];
            
            // If there's positive water trapped, add it to the result
            if (val > 0)
                res += val;
            
            // Move the 'end' pointer one step to the left
            end--;
        }
    }

    // Output the total amount of trapped water
    cout << res; 
}
