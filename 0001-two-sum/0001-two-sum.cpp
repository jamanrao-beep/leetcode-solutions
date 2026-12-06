class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mpp;
        mpp.reserve(nums.size());

        for (int i = 0; i < nums.size(); i++) {
            int need = target - nums[i];
            auto it = mpp.find(need);
            if (it != mpp.end()) {
                return {it->second, i};
            }
            mpp[nums[i]] = i;
        }
        return {};
    }
};