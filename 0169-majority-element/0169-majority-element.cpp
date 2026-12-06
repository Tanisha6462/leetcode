class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int , int>mpp;
        int n = nums.size();
        if(n == 1){
            return nums[0];
        }

        for(int num : nums){
            mpp[num]++;
        }

        int majority = 0;
        int ele = -1;
        for(auto it : mpp){
            if(majority < it.second){
                majority = it.second;
                ele = it.first;
            }
        }
        return ele;
    }
};