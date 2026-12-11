#include <iostream>
#include <vector>
//Prefix Sum & Suffix Sum :
using namespace std;
int main (){
    int arr[6] = { 6 , 4 , 5 , -3 , 2 , 8};
    int n = sizeof(arr) / sizeof(arr[0]);

    vector <int> prefix (n);    // Create a vector 'prefix' of size 'n' to store the prefix sums
    // Set the first element of 'prefix' as the first element of the array 'arr'
    prefix[0] = arr[0];
    // Loop through the array starting from index 1, calculating the prefix sum         
    for(int i = 1 ; i < n ; i ++){
         // The current prefix sum is the sum of the current element in 'arr' and the previous prefix sum
        prefix[i] = arr[i] + prefix [i - 1];
    }
    // Output each element of the prefix sum vector
    for(int k = 0 ; k < prefix.size() ; k ++){
        cout << prefix[k] << " ";
    }
    cout << endl;
    //Suffix Sum :
    vector <int> suffix (n);    // Create a vector 'suffix' of size 'n' to store the suffix sums
     // Initialize the last element of 'suffix' as the last element of the array 'arr'
    suffix[n - 1] = arr[ n - 1];
    // Loop through the array from the second last element to the first, calculating the suffix sum
    for(int i = n - 2 ; i >= 0 ; i--){
         // The current suffix sum is the sum of the current element in 'arr' and the next suffix sum
        suffix[i] = suffix[i + 1] + arr[i];
    }
    
    // Output each element of the suffix sum vector
    for(int k = 0 ; k < suffix.size() ; k ++)
        cout << suffix[k] << " ";
}