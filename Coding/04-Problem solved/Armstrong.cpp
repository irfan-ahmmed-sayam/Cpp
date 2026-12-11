//                                Armstron no testing                               
#include <iostream>
#include <cmath>
using namespace std;

int main (){
    int num ;
    cout << "Enter your number = ";
    cin >> num ;

    int n , n2;   // Variables to hold the original number and for processing
    n = num ;     // Store the original number in 'n' & 'n2'
    n2 = num ;
//number count 
    int count = 0;
    while (n > 0){
        count ++;
        n /= 10;
    }
//find armstrong or not
    int rem , ans = 0 ;
    while (n2 > 0){
        rem = n2 % 10;
        n2 = n2 / 10;
        ans = ans  + pow(rem , count);
    }
// Output the result
    cout << ans <<" ";
    if (num == ans)
        cout << "Armstrong";
    else{
        cout << "Not Armstrong";
    }
}