#include <iostream>
using namespace std;
//Print row index with max sum :
int main (){
    int arr[5][4] ={3,4,7,8,12,8,3,9,5,4,2,2,7,3,0,8,2,8,9,1};
    int high_sum = 0, index = 0;
    for(int i = 0 ; i < 5;i++){
        int sum = 0;
        for(int j = 0 ; j < 4 ; j++){
            sum += arr[i][j];  //culculating col sum
            if(high_sum < sum){ 
                high_sum = sum;
                index = i;
            }
        }
        
    }
    cout <<"Max sum = " << high_sum << endl;
    cout <<"AND her row index = "<< index;

}