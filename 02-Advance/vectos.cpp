#include <iostream>
#include <vector>
using namespace std;

int main(){
    // this is basic initilization of vector
    vector<int> vector_1;
    
    // this is our vector initilization with values
    vector<int> vector_2 = {1,2,3};
    cout << vector_2[1] << endl; // this is how we can call vectors

    // this is how we can create a vector with size and fixed values in each index
    vector<int> vector_3(5,0);
    cout << vector_3[0] << endl;
    cout << vector_3[1] << endl;
    cout << vector_3[2] << endl;
    cout << vector_3[3] << endl;
    cout << vector_3[4] << endl;
    // as you see all indexes are filled with 0

    // You can use foreach loop which is specially build for vectors
    // using it you can access all values from vector
    for(int var : vector_3){
        // in this var is not an index it is an values it self
        cout << var << endl;
    }

    vector<int> vector_for_function = {1,2,3,4};
    // # Vector Functions
    // 1] Size() :- which give size of an vector
    cout << "Size of vector is " << vector_for_function.size() << endl ;

    // 2] push_back() :- add new element at end of vector
    vector_for_function.push_back(50);
    cout << "After adding new value in vector = " << endl;
    for(int var : vector_for_function){
        cout << var << endl;
        }
    
    // 3] pop_back() :- it will remove last element of vector
    vector_for_function.pop_back();
    cout << "Value after using pop_back() function " << endl;
    for(int var : vector_for_function){
        cout << var << endl;
    }

    // 4] front() :- it prints first element of vector
    cout << "Value after using front() function " << endl;
    cout << vector_for_function.front()<<endl;

    // 5] back() :- it prints last element of vector
    cout << "Value after using back() function " << endl;
    cout << vector_for_function.back()<<endl;

    // 6] at() :- it prints given index element of vector
    cout << "Value after using at() function " << endl;
    cout << vector_for_function.at(2)<<endl;


    return 0;
}