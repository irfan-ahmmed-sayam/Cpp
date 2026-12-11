#include <iostream>
using namespace std ;
// TOW SUM :  (Brute Force)                         T.C = O(N*N)
// if target = 22 , Then ans = 7 , 15
int main () {
    int arr[5] = { 2,  7 , 11 , 15 , 27};
    int n =sizeof(arr) / sizeof(int);
    int target ;
    cout << "Enter your Target : ";
    cin >> target;
     // Variables to store the indices of the two numbers that add up to the target sum
    int fstAns = -1 , lastAns = - 1;  // Initialize them to -1 to indicate no answer found initially

    for(int i = 0 ; i < n - 1 ; i ++){ // First loop to go through n-1 element of the array
        // Second loop to check combinations of the current element (arr[i]) with other elements
        for(int j = i + 1;  j < n ; j++){
            if(arr[i] + arr[j] == target){ // If the sum of two elements matches the target, store their indices
                fstAns = i , lastAns = j;
            }
        }
    }
    
    if(fstAns == -1) // Check if no pair was found
        cout << " errror";
    else  // Otherwise, print the two numbers that add up to the target sum
        cout << arr[fstAns] <<" + " << arr[lastAns] <<" = " << target;
}