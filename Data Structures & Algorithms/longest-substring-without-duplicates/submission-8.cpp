class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        auto left = s.begin();
        auto right = s.begin(); ;
        int length = 0;
        unordered_map<char,int> window;
        while(right != s.end()){
            if(window.find(*right) == window.end()){
                window[*right]++;
                length = max(length,static_cast<int>(right - left) + 1);
            }else{
                while(*left != *right){ 
                    //find element that repeated and remove other elements
                    window.erase(*left);
                    left++;
                }
                left++; //no dupe
            }
            right++;
            
        }
        return length;
    }
};
//two pointer + const
//sliding window + const time
//create window check if it has unique elements 
//
