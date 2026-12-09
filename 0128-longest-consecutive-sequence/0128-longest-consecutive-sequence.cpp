class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) return 0;

        unordered_set<int> seen(nums.begin(), nums.end());
        int longest = 0;

        for (int num : seen) {
            // Only start counting if `num` is the beginning of a sequence
            if (seen.find(num - 1) == seen.end()) {
                int currentNum = num;
                int currentStreak = 1;

                while (seen.find(currentNum + 1) != seen.end()) {
                    currentNum += 1;
                    currentStreak += 1;
                }

                longest = max(longest, currentStreak);
            }
        }

        return longest;
    }
};