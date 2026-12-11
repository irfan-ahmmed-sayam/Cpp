#include <iostream>
using namespace std;
//Binary to Decimal convertion
int main (){
    int num;
    cout<<"Enter your binary number : ";
    cin >> num;

    int ans = 0;
    int rem = 0;
    int mul = 1;

    while(num > 0){
        rem = num % 10;
        num /= 10;
        ans += rem * mul;
        mul *= 2;
    }
    cout<<ans<<" ";
}