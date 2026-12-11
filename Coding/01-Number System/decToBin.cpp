#include <iostream>
using namespace std;
// Decimal to Binary convertion
int main(){
    int num ;
    cout<<"Enter which number you convert into binary : ";
    cin >> num;
    int ans = 0;
    int rem = 0;
    int mul = 1;
    while(num > 0){
        rem = num % 2;
        num = num / 2;
        ans = rem * mul + ans;
        mul = mul*10;
    }
    cout<<ans;

}