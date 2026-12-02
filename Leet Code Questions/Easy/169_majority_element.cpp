// # Majority Element
// Given an array nums of size n, return the majority element.

// The majority element is the element that appears more than ⌊n / 2⌋ times. You may assume that the majority element always exists in the array.

// Example 1:

// Input: nums = [3,2,3]
// Output: 3
// Example 2:

// Input: nums = [2,2,1,1,1,2,2]
// Output: 2

#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;


// We solved this using brute force
class BruteForce {
public:
    int majorityElement(vector<int>& nums) {
        for(int val : nums){
            int feq = 0;
            for(int val_2 : nums){
                if(val == val_2){
                    feq ++;
                }
            }
            if(feq > (nums.size()/2)){
                return val;
            }
        }
        return 0;
    }
};

// We solved this using optimized way or as known as sorting
class OptimizedWay{
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin() , nums.end());
        int ans = nums[0];
        int feq= 1;
        for(int i=1 ; i < n ; i++){
            if(nums[i] == nums[i-1]){
                feq++;
            }else{
                feq = 1;
                ans = nums[i];
            }
            if(feq > n/2){
                return ans;
            }
        }

    return -1;
    }
};

// ### Moore's Voting Algorithm

// Moore's Voting Algorithm is used to find the element that appears more than **n/2 times** in an array.

// **Simple logic:**
// - If the current element is the same as our candidate, increase the count by 1.
// - If it is different, decrease the count by 1.
// - If the count becomes 0, choose the next element as the new candidate.
// - At the end, the candidate is the potential majority element.

// **Example:** `{1, 2, 2, 1, 1}`

// 1. First `1`: Count = 1, Candidate = 1
// 2. Next `2`: Count = 0
// 3. Next `2`: Count = 1, Candidate = 2
// 4. Next `1`: Count = 0
// 5. Next `1`: Count = 1, Candidate = 1

// **Final Candidate = 1**

// **Remember:** Every time we find a different element, we cancel out one occurrence of our current candidate. The element that survives is our potential majority element.

class MooresAlgo{
public :
    int majorityElement(vector<int>& nums) {
        int n = size(nums);
        int freq = 0 , ans = 0;
        for(int i = 0; i<n ; i++){
            if(freq == 0){
                ans = nums[i];
            }
            if(nums[i] == ans){
                freq ++;
            }else{
                freq --;
            }
        }
    return ans;
    }


};


int main(){
    vector<int> nums = {1, 2, 2, 1, 1};
    BruteForce bf;
    // cout << bf.majorityElement(nums);
    OptimizedWay ow;
    // cout << ow.majorityElement(nums);
    MooresAlgo ma;
    cout << ma.majorityElement(nums);

    return 0;
}