class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int sum = 0;
        int result = 0;
        unordered_map<int, int> mp;
        mp[0] = 1;

        for (int j = 0; j < n; j++) {
            sum += nums[j];
            if (mp.find(sum - k) != mp.end()) {
                result += mp[sum - k];
            }
            mp[sum]++;
        }

        return result;
    }
};