class Solution {
public:
    int count_s(stack<pair<int,int>>& s, int i){
        int record = 0;
        while(!s.empty()){
        record = max(record, s.top().first * (i - s.top().second));
        s.pop();
        }
        return record;
    } 
    int largestRectangleArea(vector<int>& heights) {
        int record = 0;
        stack<pair<int,int>> s;

        for(int i = 0; i<heights.size(); i++){
            if(heights[i] > record){
                record = heights[i];
            }
            if(s.empty()){
                s.push({heights[i], i});
            }

            if(heights[i] == 0){
                record = max(record, count_s(s, i));
                continue;
            }
            //curr height is less
            int start = i;

            while(!s.empty() && heights[i] < s.top().first){
                start = s.top().second;
                record = max(record, s.top().first * (i - start));
                s.pop();
            }

            s.push({heights[i], start});
            
        }
        if(!s.empty()){
             record = max(record, count_s(s, heights.size()));
        }
        return record;
    }
};
