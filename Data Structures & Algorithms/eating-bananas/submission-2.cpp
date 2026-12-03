class Solution {
   public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
        int res = 0;
        while (low <= high) {
            int k = low + (high - low) / 2;
            long long totalTime = 0;
            for (const int& p : piles) {
                totalTime += ceil(static_cast<double>(p) / k);
            }
            if (totalTime <= h) {
                res = k;
                high = k - 1;
            } else {
                low = k + 1;
            }
        }
        return low;
    }
};
