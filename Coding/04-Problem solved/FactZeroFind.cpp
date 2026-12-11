#include <iostream>
using namespace std;
// Find trailing zero in a Fact ;
int main (){
    
    int num = 1852;
    int n = num;

    int count = 0;
    while (num > 4){        // Loop while num is greater than or equal to 5
        count += num / 5;   // Add the integer division of num by 5 to count
        num = num / 5;      // Update num to the integer division of num by 5 
    }
    cout << count <<" time of zero in !"<<n;
}