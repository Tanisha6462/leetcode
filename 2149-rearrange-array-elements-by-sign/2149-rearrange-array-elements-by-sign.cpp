class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        if(n == 0 || n == 1){
            return nums;
        }

        vector<int>positive;
        vector<int>negative;
        for(int num : nums){
            if(num > 0){
                positive.push_back(num);
            }
            else{
                negative.push_back(num);
            }
        }
        vector<int>ans(n,0);
        int i = 0 ; 
        int j = 0;
        int indx = 0;
        while(i < positive.size() || j < negative.size()){
            if(indx%2 == 0){
                ans[indx] = positive[i];
                i++;
            }
            else{
                ans[indx] = negative[j];
                j++;
            }
            indx++;
        }
        return ans;
    }
};