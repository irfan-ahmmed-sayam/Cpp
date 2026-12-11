#include <iostream>
using namespace std;
//Binary Search with Closest Greater Element Finder , Nearest Match :
// if target = 25 output = 0; if target = 60 Output = 1 
int main (){
    int arr[6]= {25 , 64 , 76 , 87 , 98 , 100};
    int n = 6;

    int target ;
    cout << "Enter your target = ";
    cin >> target;

    int start = 0 , end = n - 1;
    int index = n;       // Initialize index to 'n' (indicating not found by default)
// Perform binary search
    while (start <= end){
        int mid = start + (end - start) / 2;
        if(arr[mid] == target ){
            index = mid;   // If found, set 'index' to 'mid'
            break;
        }else if (arr[mid] < target){
            start = mid + 1;
        }else if (arr [mid] > target){
            index = mid;     // Update 'index' to the current mid position (closest greater element)
            end = mid - 1;
        }
    }
    cout << index;
}
