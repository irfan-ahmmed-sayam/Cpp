#include <iostream>
using namespace std ;
// SHIP PACKAGES : 
int main () {
    int arr [6] = {3 , 2 , 2 , 4 , 1 , 4};
    int n = 6;

    int max = INT_MIN , sum = 0;
    for(int i = 0 ; i < n ; i++){
        //Find the max Element of Array :
        if(arr[i] > max){
            max = arr[i];
        }
        //Find the sum of all Element in Array :
        sum += arr[i];
    }
    int start = max , end = sum , res = - 1;
    int Day = 3;        // Number of days within which the packages need to be shipped
    while(start <= end){
        int mid = start + (end - start) / 2;  // Calculate the mid-point (potential weight capacity)
        // Initialize variables to track current weight and the number of days required
        int weight = 0 , countDay = 1;          
        for(int i = 0 ; i < n ; i++){
            weight += arr[i];    // Add the current package weight
            if(weight > mid){    // If the accumulated weight exceeds the mid capacity
                // Start a new day with the current package
                weight = arr[i];  
                countDay ++;
            }
        }
        // If the required days are within the allowed limit
        if(countDay <= Day){
            res = mid;          // Store the current mid as a potential answer
            end = mid - 1;      // Try to find a smaller feasible capacity
        }else
            start =  end + 1;  // Increase the capacity since more days were needed
    }
    cout << res;  // Output the result, which is the minimum possible weight capacity required
}