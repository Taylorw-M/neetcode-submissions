class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> frqs;
        for(int i = 0; i<nums.size(); i++){
            frqs[nums[i]]++;
        }
        vector<vector<int>> ans;
        for(const auto& [num, frq] : frqs){
            ans.push_back({frq,num});
        }
        sort(ans.rbegin(), ans.rend());
        vector<int> a;
        for(int i = 0; i<k; i++){
            a.push_back(ans[i][1]);
        }
        return a;
    }
};
