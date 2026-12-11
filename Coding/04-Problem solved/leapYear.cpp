#include <iostream>
using namespace std;
//Number is leap year or not :
//1st chack num is an (divided by 400)
//2nd chack num is (divided by 4 and not divided by 100)
//when the 2 condition is false then the number is not leap year
int main (){
    int num;
    cout<<"Enter your Number : ";
    cin >> num;
    
    if(num % 400 == 0){    //(divided by 400)
        cout<<num <<" is leap year"<<endl;
    }
    if(num % 4 == 0 && num % 100 != 0){ //(divided by 4 and not divided by 100)
        cout<<num <<" is leap year"<<endl;
    }else{           //2 condition is false then the number is not leap year
        cout<<"This num is not a leap year";
    }
}