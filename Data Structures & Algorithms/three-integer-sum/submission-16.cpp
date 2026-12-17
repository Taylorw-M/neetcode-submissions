class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
    vector<vector<int>> ans;
    sort(nums.begin(), nums.end());

    int n = static_cast<int>(nums.size());

    for (int i = 0; i < n - 2; ++i) {
        // Skip duplicate first numbers.
        if (i > 0 && nums[i] == nums[i - 1]) continue;

        if (nums[i] > 0) break;

        int left = i + 1;
        int right = n - 1;

        while (left < right) {
            long long sum = static_cast<long long>(nums[i])
                          + nums[left] + nums[right];

            if (sum < 0) {
                ++left;
            } else if (sum > 0) {
                --right;
            } else {
                ans.push_back({nums[i], nums[left], nums[right]});
                ++left;
                --right;

                // Skip duplicate second and third numbers.
                while (left < right && nums[left] == nums[left - 1]) {
                    ++left;
                }
                while (left < right && nums[right] == nums[right + 1]) {
                    --right;
                }
            }
        }
    }

    return ans;
}
};
//sorting algo
//o(n^2)
//cant return same indicies 
//2 pointer
// I think we sort so that we can take lowest value with highest to show it cant reach
///linear space means no space other then answer so no hash
//-4,-1,-1,0,1,2
//-2,-1,1,2