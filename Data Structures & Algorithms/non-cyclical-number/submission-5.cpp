class Solution {
public:
    unordered_map<int,int> seen;
    bool isHappy(int n) {
        if(seen.find(n) != seen.end()){
            return false;
        }
    
        vector<int> digits;
        for (int divisor = 1; n / divisor > 0; divisor *= 10) {
            int digit = (n / divisor) % 10;
            digits.push_back(digit);
        }
        int sum = 0;
        for(int i = 0; i<digits.size(); i++){
            sum += digits[i] * digits[i];
        }
        if(sum == 1){
            return true;
        }
        seen[n]++;
        return isHappy(sum);
   
    }
};
