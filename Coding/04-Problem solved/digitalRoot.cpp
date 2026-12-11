#include <iostream>
using namespace std;
//Add a number like this way : 39 => 3+9 = 12 => 1+2 = 3
int main (){
    int num;
    cout<<"Enter your Number : ";
    cin >> num;
    
    while(num > 9){  // Continue processing until 'num' is reduced to a single digit
        int ans = 0; // Initialize 'ans' to accumulate the sum of digits
        int rem;     // Declare a variable to store the remainder of division

        while(num > 0){   // Process each digit of 'num'
            rem = num % 10;  // Get the last digit of 'num'
            num = num / 10;  // Remove the last digit from 'num'
            ans = rem + ans; // Add the last digit to 'ans'
        }
        num = ans;    // Update 'num' to be the sum of its digits
    }
    cout << num;     // Output the single-digit result
}