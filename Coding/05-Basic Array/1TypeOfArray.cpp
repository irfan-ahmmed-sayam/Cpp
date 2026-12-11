#include <iostream>
using namespace std;

int main (){
//Array define type 1
    int arr1[4] = { 5 , 6, 3 , 6};
    //Output
    cout<<"Type 1 = "<< arr1[0] << "\t" << arr1[1]<< "\t"<< arr1[2] << "\t" << arr1[3] <<endl; //Output using index number

//Array define type 2
    int arr2[] = { 34 , 5 , 34};
    //Output
    cout<<"Type 2 = "<<arr2[0] << "\t" << arr2[1]<< "\t"<< arr2[2] <<endl; //Output using index number

//Array define type 3
    int arr3[5];
    for(int i = 0; i < 5 ; i++){
        cin >> arr3[i];
    }
    //Output
    for(int i = 0; i < 5; i++){
        cout << arr3[i]<<" ";
    }

    cout <<endl;

//Array define type 4
    int arr4[5] = {23 , 42};
    cout<<"Type 4 = "<<arr4[0] << "\t" << arr4[1]<< "\t"<< arr4[2]<< "\t" <<arr4[3] << "\t" <<arr4[3]   <<endl; //Output using index number
//Array define type 5
    int arr5[5] = {0};
    cout<<"Type 5 = "<<arr5[0] << "\t" << arr5[1]<< "\t"<< arr5[2]<< "\t" <<arr5[3] << "\t" <<arr5[4]  <<endl; //Output using index number
}