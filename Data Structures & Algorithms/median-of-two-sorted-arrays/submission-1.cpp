class Solution {
   public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        //std::sort(nums1.begin(), nums1.end());
        //std::sort(nums2.begin(), nums2.end());
        std::vector<int> nums(nums1.size() + nums2.size());
        std::merge(nums1.begin(), nums1.end(), nums2.begin(), nums2.end(), nums.begin());
        double res = 0.0;
        int n = nums.size() - 1;

        if (n % 2 == 0) {
            res = double(nums[n / 2]);
        } else {
            res = double((nums[n / 2] + nums[(n / 2) + 1]) / 2.0);
        }
        return res;
    }
};
