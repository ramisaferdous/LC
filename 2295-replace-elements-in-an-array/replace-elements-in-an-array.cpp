class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        unordered_map<int, int> output;
        for (int i = 0; i < nums.size(); i++) {
            output[nums[i]] = i;
        }
        for (int i = 0; i < operations.size(); i++) {
            int oldval = operations[i][0];
            int newval = operations[i][1];

            int index = output[oldval];
            output[newval] = index;
            output.erase(oldval);
            nums[index] = newval;
        }
        return nums;
    }
};

// numbers gula hashmap a rakhbo with numbers as key and indexes as values
// prottekbar shudhu key bodlabo