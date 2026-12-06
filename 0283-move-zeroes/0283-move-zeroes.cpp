class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int insertionIndex = -1;
        int n = nums.size();

        if(n == 1){
            return;
        }

        for(int i = 0 ; i < n ; i++){
            if(nums[i] == 0){
                insertionIndex = i;
                break;
            }
        }
        if(insertionIndex == -1){
            return;
        }

        for(int i = insertionIndex ; i < n ;i++){
            if(nums[i] != 0){
                nums[insertionIndex] = nums[i];
                insertionIndex++;
            }
        }

        while(insertionIndex < n){
            nums[insertionIndex] = 0;
            insertionIndex++;
        }
    }
};