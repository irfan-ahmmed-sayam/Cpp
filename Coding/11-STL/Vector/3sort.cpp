#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;
int main (){
    vector<int>data ={340 , 1064 , 75 , 99 , 550};
    sort(data.begin() , data.end());
    
    for(int i = 0 ; i< data.size() ; i++){
        cout << data[i]<< " ";
    }
    
}