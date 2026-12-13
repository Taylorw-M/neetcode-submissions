class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> heap;
        for(const auto& stone: stones){
            heap.push(stone);
        }
        while(heap.size() >= 2){
            int one = heap.top();
            heap.pop();
            int two = heap.top();
            heap.pop();
            if(one > two){
                heap.push(one - two);
            } 
        }
        return heap.empty() ? 0 : heap.top();
    }
};
