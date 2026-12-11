#include<iostream>
using namespace std;
//How to create Function in 2D Array :
void fun2DArr(int arr[][3]){
    cout << arr[2][1];
}
int main (){
    int arr[4] [3] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};
    //Fun call:
    fun2DArr(arr);
/*
    formula :

    => row_index = Index / col
    => col_index = Index % col

    if we see the formula we just need to know (col) 
    that's why function passing col value then our computer undestad 2DArry
*/
}