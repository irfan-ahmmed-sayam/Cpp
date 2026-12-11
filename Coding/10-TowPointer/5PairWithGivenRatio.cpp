#include <iostream>
#include <vector>
// Pair with Given Ratio :
using namespace std;
int main (){
    int arr[4] = { 20 , 100 , 1000 , 20000 };
    int n = sizeof(arr) / sizeof(int);

    int target;
    cout << "Enter your Taget = ";
    cin >> target ;
    vector <int> res;

    int start = 0 , end = 1; // Initialize two pointers: 'start' at index 0 and 'end' at index 1
    
    while(end < n){     // Loop while 'end' is less than the size of the array
        if(arr[end] / arr[start] == target){   // Check if the ratio of 'arr[end]' to 'arr[start]' equals the target
             // If the ratio is equal to the target, add the two numbers to the result vector 'res'
            res.push_back(arr[end]);
            res.push_back(arr[start]);
            break;
        }else if(arr[end] / arr[start] > target)
            start ++;   // If the ratio is greater than the target, increment the 'start' pointer
        else 
            end ++;     // If the ratio is less than the target, increment the 'end' pointer
    }
    // Loop to print the elements in the result vector 'res'
    for(int i = 0 ; i < res.size() ; i++)
        cout << res[i] << " " ;
}