class Solution {
public:
    int firstOcc(vector<int>& nums, int target){
        int n = nums.size();
        int first = -1;
        int start = 0;
        int end = n - 1;
        while(start <= end){
            int mid = start + (end-start)/2;
            if(nums[mid] == target){
                first = mid;
                end = mid - 1;

            }
            else if(nums[mid] > target){
                end = mid - 1;
            }
            else {
                start = mid + 1;
            }
        }
        return first;
    }
    int lastOcc(vector<int>& nums, int target){
        int n = nums.size();
        int last = -1;
        int start = 0;
        int end = n - 1;
        while(start <= end){
            int mid = start + (end-start)/2;
            if(nums[mid] == target){
                last = mid;
                start = mid + 1;

            }
            else if(nums[mid] > target){
                end = mid - 1;
            }
            else {
                start = mid + 1;
            }
        }
        return last;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int first = firstOcc(nums,target);
        int last = lastOcc(nums,target);

        return {first , last};
    }
};