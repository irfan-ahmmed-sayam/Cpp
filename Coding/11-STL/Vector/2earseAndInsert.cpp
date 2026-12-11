//erase & insert 
#include <iostream>
#include <vector>
using namespace std;
int main (){
    // Create vector , Declare : way 3
    vector<int>v = {24 , 12 , 10 , 49};
    cout << v.size() << " = size / capacity = " << v.capacity() <<endl;

    //Remove a random element from vector:
    v.erase(v.begin() + 1);

    for(int i = 0 ; i < v.size() ; i++){
        cout << v[i] << " ";
    }
    cout << endl;
    cout << v.size() << " = size / capacity = " << v.capacity() <<endl;
    //Implement a value in rendom place :
    v.insert(v.begin()+3, 28); // insert 3 index '28'

    for(int i = 0 ; i < v.size() ; i++){
        cout << v[i] << " ";
    }
    cout << endl;
    cout << v.size() << " = size / capacity = " << v.capacity() <<endl;
}