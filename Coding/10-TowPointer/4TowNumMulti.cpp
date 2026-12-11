#include <iostream>
#include <vector>
//Tow number multi : 
using namespace std;
int main (){
    int arr[5] = { 3 , 7 , 8 , 11 , 25};
    int n = sizeof(arr) / sizeof(int);

    int target;
    cout << "Enter your Taget = ";
    cin >> target;
    vector <int> res;

    int start = 0 , end = n - 1;
    while(start < end){    // Loop while 'start' is less than 'end'
        // if  'arr[start]' Into 'arr[end]' equals the target add the two numbers to the result vector 'res'
        if(arr[start] * arr[end] == target){
            res.push_back(arr[start]);
            res.push_back(arr[end]);
            break;
        }else if(arr[start] * arr[end] > target)
            end -- ; // If 'arr[start]' Into 'arr[end]' is greater than the target, decrement the 'end' pointer
        else
            start ++ ;    // If 'arr[start]' Into 'arr[end]'  is less than the target, increment the 'start' pointer
    }
    //Output of 'res' vector :
    for(int i = 0 ; i < res.size() ; i++)
        cout << res[i] << " " ;
}