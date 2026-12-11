
    class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int low = 0;
        int high = static_cast<int>(points.size()) - 1;

        while (low <= high) {
            int pivotDistance =
                points[high][0] * points[high][0] +
                points[high][1] * points[high][1];

            int j = low - 1;

            for (int i = low; i < high; i++) {
                int currentDistance =
                    points[i][0] * points[i][0] +
                    points[i][1] * points[i][1];

                if (currentDistance < pivotDistance) {
                    j++;
                    swap(points[i], points[j]);
                }
            }

            int pivotIndex = j + 1;
            swap(points[pivotIndex], points[high]);

            if (pivotIndex == k - 1) {
                break;
            } else if (pivotIndex > k - 1) {
                high = pivotIndex - 1;
            } else {
                low = pivotIndex + 1;
            }
        }

        return vector<vector<int>>(points.begin(), points.begin() + k);
    }
};
