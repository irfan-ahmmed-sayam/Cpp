#include <iostream>
using namespace std;
//User give you a number test the number is PALLINDROM or not PALLINDROM
int main (){
    int x;
    cout<<"Enter your number : ";
    cin >> x;

    int ans = 0, rem , num;
    num = x;      // Initializes num with the value of x to preserve the original number

    if(num < 0){  // Checks if the number is negative (negitive number is not a pallindrom)
        cout << " Not a PALLINDROM ";
        return 0;
    }
    while(num > 0){
        rem = num % 10;
        num /= 10;
        ans = ans * 10 + rem ; // Constructs the reversed number
    }
    if( x == ans){ // Compares the original number with the reversed number
        cout << "The number is PALLINDROM ";
    }else{
        cout << "Not a PALLINDROM ";
    }

}