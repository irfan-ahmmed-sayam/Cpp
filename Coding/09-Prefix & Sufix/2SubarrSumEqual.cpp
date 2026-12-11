#include<iostream>
using namespace std;
//Divide array in 2 subarray with equal sum (Using Prefix):             T.C = O(N)
int main (){
    int arr[8] ={ 3 , 4 , - 2 , 5 , 8 , 20 , -10 , 8} ;      // { 10 , 20 , -40 , 30 , 5 , 5 , -40 , 60 } ;
    int n = sizeof(arr) / sizeof(int) ;

    bool found = false;  // A flag to track if the equilibrium point is found
    int totalSum = 0;    // Variable to store the total sum of the array
    for(int i = 0 ; i < n ; i ++)  // Calculate the total sum of the array elements
        totalSum += arr[i];
    
    int prefix = 0 ; // Variable to store the running sum (prefix) of elements
     // Loop through each element (except the last one) to find equilibrium point
    for(int i = 0 ; i < n - 1; i ++){
        prefix += arr[i];  // Add the current element to the prefix sum
        // Calculate the remaining sum (total sum minus the prefix sum)
        int res = totalSum - prefix;
        if(prefix == res){  // If prefix sum equals the remaining sum, we have found an equilibrium point
            found = true;   // Set the flag to true as the condition is met
            cout << prefix; // Output the prefix sum (which is the equilibrium value)  
            break;
        }
    }
    if(!found)     // If no equilibrium point was found, output "No"
        cout << "No";  
    else
        cout << " Yes";
}