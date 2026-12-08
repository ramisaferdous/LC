class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
        }
        long long p = 0;
        long long k = 0;
        int c = 1;
        int d = nums.size();
        vector<int> differences;
        if (nums.size() == 1) {
            return 0;
        }
        for (int i = 0; i < nums.size(); i++) {
            p = p + nums[i];
            k = sum - p;
            int left_avg = p / c;
            int right_avg = (d - c == 0) ? 0 : k / (d - c);

            differences.push_back(abs(left_avg - right_avg));
            c++;
        }
        int min_val = *min_element(differences.begin(), differences.end());
        for (int i = 0; i < nums.size(); i++) {
            if (min_val == differences[i]) {
                return i;
            }
        }
        return 0;
    }
};