#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    string largestNumber(vector<int>& nums) {
        int n = nums.size();

        for (int i = 0; i < n - 1; ++i) {
            for (int j = i + 1; j < n; ++j) {
                string s1 = to_string(nums[i]);
                string s2 = to_string(nums[j]);

                if (s2 + s1 > s1 + s2) {
                    int temp = nums[i];
                    nums[i] = nums[j];
                    nums[j] = temp;
                }
            }
        }

        string ans = "";
        for (int x : nums) {
            ans += to_string(x);
        }

        if (!ans.empty() && ans[0] == '0') {
            return "0";
        }

        return ans;
    }
};