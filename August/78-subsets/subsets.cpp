class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        int totalSubsets = 1 << n;
        vector<vector<int>> result;
        result.reserve(totalSubsets);

        for (int mask = 0; mask < totalSubsets; mask++) {
            vector<int> current;
            for (int i = 0; i < n; i++) {
                if ((mask & (1 << i)) != 0) {
                    current.push_back(nums[i]);
                }
            }
            result.push_back(move(current));
        }

        return result;
    }
};