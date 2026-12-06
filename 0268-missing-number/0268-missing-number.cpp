class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int Natural_num_sum = (n*(n+1))/2;
        int sum = 0;
        for(int num : nums){
            sum += num;
        }
        if(Natural_num_sum - sum == 0){
            return 0;
        }
        return Natural_num_sum - sum;
    }
};