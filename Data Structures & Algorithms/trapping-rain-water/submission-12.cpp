class Solution {
    public:

   int trap(vector<int>& height) {
    int n = static_cast<int>(height.size());

    vector<int> hightl(n);
    vector<int> hightr(n);

    int recordl = 0;
    int recordr = 0;
    int water = 0;

    for (int i = 0; i < n; i++) {
        recordl = max(recordl, height[i]);
        hightl[i] = recordl;

        int j = n - 1 - i;
        recordr = max(recordr, height[j]);
        hightr[j] = recordr;
    }

    for (int i = 0; i < n; i++) {
        int waterLevel = min(hightl[i], hightr[i]);
        water += waterLevel - height[i];
    }

    return water;
}
};