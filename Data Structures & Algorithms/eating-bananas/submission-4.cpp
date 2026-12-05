class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
    int left = 1;
    int right = *max_element(piles.begin(), piles.end());

    while (left < right) {
        int k = left + (right - left) / 2;
        long long hours = 0;

        for (int pile : piles) {
            hours += pile / k + (pile % k != 0);
        }

        if (hours > h) {
            left = k + 1; // Too slow: try faster speeds
        } else {
            right = k; // Works: keep k and search for slower speeds
        }
    }

    return left;
    }
};

//is there a pattern to finding k?
        //k between greatest and smallest number
        //k = greatest+smallest/2

        //factors that contribute to k 
        //greatest number, number of numbers, hours

        //difference between hours and numpiles = number of extra cycles we can add
        //find the lowest number that allows that many extra cycles

        //sort list use binary search to find values greater then k 
        //this is the other binary search that requires limits
        //sorting list allows binary search on array

        //start at middle and say ok is this number > 