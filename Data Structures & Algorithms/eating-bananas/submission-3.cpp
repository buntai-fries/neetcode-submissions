class Solution {
   public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
        while (low <= high) {
            int k = low + (high - low) / 2;
            long long totalTime = 0;
            for (const int& p : piles) {
                totalTime += ceil(static_cast<double>(p) / k);
            }
            if (totalTime <= h) {
                high = k - 1;
            } else {
                low = k + 1;
            }
        }
        return low;
    }
};
