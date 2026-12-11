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

#include<iostream>
#include<vector>
using namespace std;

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
    MooresAlgo ma;
    cout << ma.majorityElement(nums);

    return 0;
}