#include <iostream>
using namespace std;
//Decimal to octal convertion
int main (){
    int num;
    cout<<"Enter your Decimal number : ";
    cin >> num;

    int ans = 0;
    int rem = 0;
    int mul = 1;

    while(num > 0){
        rem = num % 8;
        num /= 8;
        ans += rem * mul;
        mul *= 10;
    }
    cout<<ans;
}