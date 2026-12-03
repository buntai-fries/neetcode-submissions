class Solution {
   public:
    int search(vector<int>& nums, int target) {
        int l, h;
        l = 0;
        h = nums.size() - 1;
        while (l <= h) {
            int mid = int((l + h) / 2);
            if (nums[mid] < target) {
                l = mid + 1;
            } else if (nums[mid] > target) {
                h = mid - 1;
            } else {
                return mid;
            }
        }
        return -1;
    }
};
