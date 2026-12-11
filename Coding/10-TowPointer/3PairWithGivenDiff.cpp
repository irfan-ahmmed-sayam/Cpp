#include <iostream>
#include <vector>
// Pair With Given Difference :
// if target = 45 ,then ans = 50  5  , becuse 50 - 5 = 45 
using namespace std;
int main (){
    int arr[6] = { 2 , 3 , 5 , 10 , 50 , 80};
    int n = sizeof(arr) / sizeof(int);
    int target;
    cout <<"Enter your Target : ";
    cin >> target;
    vector <int> res;   // Create a vector to store the result (pair of numbers)

    int start = 0 ;     // Initialize the 'start' pointer to the first element (index 0)
    int end =  1;        // Initialize the 'end' pointer to the second element (index 1)
    // While the 'end' pointer is within the array's range
    while(end < n){   
        if(arr[end] - arr[start] == target){ // If the difference between arr[end] and arr[start] is equal to the target
            res.push_back(arr[end]);     // Add the 'end' element to the result
            res.push_back(arr[start]);   // Add the 'start' element to the result
            break;
        }else if (arr[end] - arr[start] < target) 
            end ++ ;   // If the difference is less than the target, move the 'end' pointer forward
        else
            start ++ ; // If the difference is greater than the target, move the 'start' pointer forward
    }
    //Print output :
    for(int i = 0 ; i < res.size() ; i++)
        cout << res[i] << " " ;
}