#include <iostream>
using namespace std ;
//Book allocation :
int main () {
    int arr [4] = { 12 , 34 , 67 , 90};    // Array representing pages in 4 books
    int n = 4;
    
    int max = INT_MIN , sum = 0;
    for(int i = 0 ; i < n ; i ++){
        // find the max number of arr element :
        if(arr[i] > max)
            max = arr[i];
        // find arr all element sum :
        sum += arr[i];
    }
    int start = max , end = sum;  // Initialize binary search range from `max` to `sum`
    int M = 2 ;      // `M` is the number of students
    int ans = 0;     //  `ans` is the final result

    while (start <= end){
        int mid = start + ( end - start ) / 2;
        int page = 0 , count = 1;  // Initialize `page` to track pages allocated, `count` for students
        for(int i = 0 ; i < n ; i++){
            page += arr[i];     // Add pages of the current book

            if(page > mid){     // If pages exceed `mid` the next book is not possible for current student
                count ++;       // Assign the next student
                page = arr[i];  // Start with the current book for the next student
            }
        }
        if(count <= M){     // If the book allocation fits within the `M` students
            ans = mid;      // Update `ans` with the possible solution
            end = mid - 1;  // Try to find a smaller maximum page allocation
        }else
            start = mid + 1;   // Increase `mid` to try with a larger allocation
    }
    cout << ans;
}