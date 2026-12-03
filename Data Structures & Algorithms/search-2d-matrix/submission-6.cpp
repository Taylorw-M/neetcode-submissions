class Solution {
public:
    bool search(vector<int>& nums, int left, int right, int target) {
        if(left > right){
            return false;
        }

        int middle = (right + left)/2;

        if(nums[middle] == target){
            return true;
        }
        if (nums[middle] < target) {
            return search(nums, middle + 1, right, target);
        } else {
            return search(nums, left, middle - 1, target);
        }

        return false;
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int left = 0;
        int right = static_cast<int>(matrix.size()) - 1;

        while (left <= right) {
            int middle = left + (right - left) / 2;

            if (target < matrix[middle][0]) {
                right = middle - 1;
            } else if (target > matrix[middle].back()) {
                left = middle + 1;
            } else {
                return search(matrix[middle], 0,
                            static_cast<int>(matrix[middle].size()) - 1, target);
            }
        }
        return false;
    }
};
