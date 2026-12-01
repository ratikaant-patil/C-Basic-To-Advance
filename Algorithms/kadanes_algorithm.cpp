// # Kadanes Algorithm
// Kadanes Algorithm says that dont add any negative value in a sum of subarray which make negative answer of all of our sum
// for example :- ans = 10 + (-11)
// In this as you see now answer become -1 
// so that time reset ans to 0 and move to next elements
// this is what basically kadanes algorithm says to add a greather negative value in a sum which make it negative

// Main logic:
// - Keep adding elements to the current sum.
// - If the current sum becomes negative, reset it to 0.
// - Keep track of the maximum sum.


#include <iostream>
using namespace std;

int main(){
    int maxSum = INT_MIN;
    int curSum = 0;
    const int size = 7;
    int arr[size] = {3,-4,5,4,-1,7,-8};

    for(int i=0; i<size; i++){
        curSum += arr[i];
        maxSum = max(curSum,maxSum);
        // This executes when we add larger negative value in our sum which make our value negative
        if(curSum < 0){
            curSum = 0;
        }
    }
    cout << maxSum << endl;

    return 0;
}