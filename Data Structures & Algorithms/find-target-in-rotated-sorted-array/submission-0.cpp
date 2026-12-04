class Solution {
   public:
    int search(vector<int>& nums, int target) {
        vector<int> num = nums;
        sort(nums.begin(), nums.end());
        int l = 0;
        int h = nums.size() - 1;
        int m = 0;
        while (l <= h) {
            m = l + (h - l) / 2;
            if (nums[m] == target) {
                auto it = find(num.begin(), num.end(), target);
                return (it - num.begin());
            } else if (nums[m] < target) {
                l = m + 1;
            } else {
                h = m - 1;
            }
        }
        return -1;
    }
};
