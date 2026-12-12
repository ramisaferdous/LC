class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for (long long i = 0; i < nums.size(); i++) {
            if (nums[i] <= 0) {
                nums[i] *= -1;
            }
        }
        long long m = nums.size();
        sort(nums.begin(), nums.end());
        return (long long)nums[m - 2] * nums[m - 1] * 100000;
    }
};