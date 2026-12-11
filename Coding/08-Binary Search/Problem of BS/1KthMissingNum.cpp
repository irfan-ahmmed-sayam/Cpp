#include <iostream>
using namespace std ;
// K th Missing Positive Number : 
int main (){
    int arr [6] = { 2 , 3 , 4 , 7 , 11 , 12};
    int n = 6;

    int k ;
    cout <<"Enter your missing elmt number position = ";
    cin >> k;

    int start = 0 , end = n - 1;
    int res = n;

    while(start <= end){
        int mid = start +  (end - start) / 2;
        // Check if the number of missing elements up to index 'mid' is greater than or equal to 'k'
        if(arr[mid]-mid-1  >=  k){  
            res = mid;  // Update 'res' to 'mid' as a potential candidate for the result
            end = mid - 1;  // Move the 'end' pointer to 'mid - 1' since we're looking for a smaller index
        }
        else{
            start = mid + 1;
        }
    }
    cout << res + k;  // Output the k-th missing element
}