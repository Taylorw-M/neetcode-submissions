class Solution {
public:
    int maxArea(vector<int>& heights) {
        auto left = heights.begin();
        auto right = heights.end() -1;
        int record = 0;
        while(left != right){
            int height = min(*left, *right);
            int width = static_cast<int>(right - left);
            record = max(record, (height*width));
            if(*left < *right){
                left++;
            } else{
                right--;
            }
        }
        return record;
    }
};
//two pointers left and right
//check min between them 
// calculate area between them