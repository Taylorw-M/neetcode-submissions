class Solution {
public:
   void siftDown(vector<int>& stones, int i) {
    int n = stones.size();
    while (2 * i + 1 < n) {                 // has a left child
        int cur = 2 * i + 1;
        if (cur + 1 < n && stones[cur + 1] > stones[cur]) cur++;
        if (stones[i] >= stones[cur]) break;
        swap(stones[i], stones[cur]);
        i = cur;
    }
}

void heapify(vector<int>& stones) {
    for (int i = (int)stones.size() / 2 - 1; i >= 0; i--)
        siftDown(stones, i);
}

int lastStoneWeight(vector<int>& stones) {
    while (stones.size() >= 2) {
        heapify(stones);
        int bigger = 1;
        if (stones.size() > 2 && stones[2] > stones[1]) bigger = 2;

        stones[0] -= stones[bigger];
        stones.erase(stones.begin() + bigger);
        if (stones[0] == 0) stones.erase(stones.begin());
    }
    return stones.empty() ? 0 : stones[0];
}
};
//break down simplify
// n-1/2 starting node
//first max heap array
//take top element and find larger son and run sim from there