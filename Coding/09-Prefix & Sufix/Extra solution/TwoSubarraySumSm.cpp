#include <iostream>
using namespace std;
//Divide array in 2 subarray with equal sum :                     T.C = O( N * N)
int main (){
    int arr[8] = { 3 , 4 , - 2 , 5 , 8 , 20 ,   -10 , 8};
    int n = sizeof(arr) / sizeof(int) ;

    bool found = false ;    // A flag to indicate if the condition is met
    // Loop through each possible split point of the array (except the last element)
    for(int i = 0 ; i < n - 1 ; i ++){
        int fstCount = 0 ;   // Initialize the sum of the first part
        int secCount = 0 ;   // Initialize the sum of the second part
        // Calculate the sum of elements from the start of the array to the current index i
        for(int j = 0 ; j <= i ; j++)
            fstCount += arr[j];
            // Calculate the sum of elements from the index after i to the end of the array
        for(int j = i + 1 ; j < n ; j ++)
            secCount += arr[j];
            // Check if the sum of the first part equals the sum of the second part
        if(fstCount == secCount){
            found = true;   // Set the flag to true if the condition is met
            cout << fstCount ;  // Print the sum if the condition is met
            break;
        }
    }
    // If the condition was met, output "Yes"; otherwise, output "No"
    if(found == true)
        cout << " Yes";
    else
        cout << "N0";
}