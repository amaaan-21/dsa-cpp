#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int prev = 0;
        for(int i = 0; i<nums.size(); i++){
             
            nums[i] = nums[i]+prev;
            cout<<nums[i]<<",";
              prev = nums[i];
           
        }
     
        return nums;
    }
};


int main(){
vector<int>r = {2,3,1,4};
Solution v;
v.runningSum(r);

    return 0;
}