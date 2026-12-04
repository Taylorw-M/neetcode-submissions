class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
    int j = static_cast<int>(digits.size()) - 1;

    while (j >= 0 && digits[j] == 9) {
        digits[j] = 0;
        j--;
    }

    if (j >= 0) {
        digits[j]++;
    } else {
        digits.insert(digits.begin(), 1);
    }

    return digits;
}
};
