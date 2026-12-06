class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        int maxCnt = 0;
        while(i < n){
            if(nums[i] == 1){
                int j = i;
                while(j < n){
                    if(nums[j] != 1){
                        break;
                    }
                    j++;
                }
                maxCnt = max(maxCnt , j-i);
                i = j + 1;
            }
            else {
                i++;
            }
        }
        return maxCnt;
    }
};