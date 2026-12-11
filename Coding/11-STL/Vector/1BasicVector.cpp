#include <iostream>
#include <vector> //Include the file for use vector
using namespace std;
int main (){
    // Create vector , Declare :
    vector<int>v;

    //Implement element in vector : 
    v.push_back(10);
    v.push_back(5);
    v.push_back(15);

    //Remove last element in vector :
    v.pop_back();

    //Size and Capacity in vector :
    cout << v.size()  <<endl;
    cout << v.capacity()   <<endl <<endl;

    //Output of vector :
    for(int  i = 0 ; i < v.size() ; i++){
        cout << v[i] << " ";
    }

    // update value
    v[1] = 7;


    cout << endl;
    for(int  i = 0 ; i < v.size() ; i++){
        cout << v[i] << " ";
    }

    cout << endl <<endl <<endl;

    // Create vector , Declare : way2
    vector<int>vec2(5, 10);
    cout <<"size of 2nd vector : "<< vec2.size()  << endl;
    cout <<"Capacity of 2nd vector : "<< vec2.capacity()  <<endl;

    cout << "The all elmt of Vector2 = ";
    for(int  i = 0 ; i < vec2.size() ; i++){
        cout << vec2[i] << " ";
    }

    cout << endl;

    cout << "Implement a extra value in vector2" ;
    vec2.push_back( 6 );
    cout << endl;
    cout << "The Changing Vector2 is = ";
    for(int  i = 0 ; i < vec2.size() ; i++){
        cout << vec2[i] << " "; 
    }
    cout << endl;
    
    cout <<" size of 2nd vector  :  "<< vec2.size()  << endl;
    cout <<"Capacity of 2nd vector : "<< vec2.capacity()  <<endl;
}