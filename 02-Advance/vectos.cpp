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

    cout << vector_2.size();


    return 0;
}