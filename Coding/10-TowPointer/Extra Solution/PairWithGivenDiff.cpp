#include <iostream>
#include <vector>
// Pair with given Difference : 
using namespace std;
int main (){
    // Solution 1 : (Brute force)                               T.C = O( N * N )
    int arr[6] = { 5 , 10 , 3 , 2 , 50 , 80};
    int n = sizeof(arr) / sizeof(int);
    int target;
    cout <<"Enter your Target : ";
    cin >> target;
    vector<int> res;
    for(int i = 0 ; i < n - 1 ; i++){
        for(int j = i + 1 ; j < n ; j++){
            if(arr[i] - arr[j] == target || arr[j] - arr[i] == target){
                res.push_back(arr[j]);
                res.push_back(arr[i]);
                break;
            }
        }
    }
    for(int i = 0 ; i < res.size() ; i++)
        cout << res[i] << " ";


/*
    //Solution 2 :  (Binary search)                                  T.C = O( N * logN )
    int arr[6] = { 2 , 3 , 5 , 10 , 50 , 80};
    int n = sizeof(arr) / sizeof(int);
    int target;
    cout <<"Enter your Target : ";
    cin >> target;
    vector <int> res;
    for(int i = 0 ; i < n -1 ; i++){
        int start = i , end = n - 1;
        int x = target + arr[i];             // formula
        while(start <= end){
            int mid = start + (end - start) / 2;
            if(arr[mid] == x){
                res.push_back(arr[i]);
                res.push_back(arr[mid]);
                break;
            }else if(arr[mid] < x)
                start = mid + 1;
            else
                end = mid - 1;
        }
    }
    for(int i = 0 ; i < res.size() ; i++)
        cout << res[i] << " ";
*/
}