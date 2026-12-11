#include <iostream>
#include <vector>
using namespace std;
// TOW SUM : (Binary Search)                             T.C = O(N * logN)
int main (){
    int arr[5] = { 2,  7 , 11 , 15 , 27};
    int n =sizeof(arr) / sizeof(int);
    int target ;
    cout << "Enter your Target : ";
    cin >> target;

    vector<int>ans;

    for(int i = 0 ; i < n - 1 ; i ++){
        int x = target - arr[i];            // Calculate the required value (x) to form the target sum with arr[i]
        int start = i + 1 , end = n -1 ;   // Set the search range for binary search: from the next element to the last element
        while(start <= end){
            int mid = start + (end - start) / 2;
            if(arr[mid] == x){   // If the element at mid index is equal to 'x'
                ans.push_back(arr[i]);   // Add the first number (arr[i]) to the result vector
                ans.push_back(arr[mid]); // Add the second number (arr[mid]) to the result vector
                break;
            }else if (arr[mid] < x)   // If arr[mid] is less than x, search the right half
                start = mid + 1;
            else                      // If arr[mid] is greater than x, search the left half
                end = mid - 1;
        }
    } // Loop to print all elements in the result vector (if any pair is found)
    for(int i = 0 ; i < ans.size() ; i++)
        cout << ans[i] << " ";
}        