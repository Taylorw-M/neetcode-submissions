class Solution {
public:
    int search(vector<int>& nums, int target) {
        int start = 0;
        int end = nums.size() - 1;
        int middle = end/2;
        while(start<=end){
            if(nums[middle] == target){
                break;
            }
           if (nums[start] <= nums[middle]) {
                // Left half is sorted.
                if (nums[start] <= target && target < nums[middle]) {
                    end = middle - 1;
                } else {
                    start = middle + 1;
                }
            } else {
                // Right half is sorted.
                if (nums[middle] < target && target <= nums[end]) {
                    start = middle + 1;
                } else {
                    end = middle - 1;
                }
            }
            middle  = (start+end)/2;
        }
        if(nums[middle] == target){
        return middle;
        } else {
            return -1;
        }
   
    }
};
//split section and take start and end of section to see if number 
//falls between them
//if lower index< top index its ascending 
//if lower index > top index its descending

