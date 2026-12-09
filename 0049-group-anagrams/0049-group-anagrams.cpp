class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;
        groups.reserve(strs.size());

        array<int, 26> freq{};
        string key;

        for (const string& s : strs) {
            freq.fill(0);
            for (char c : s) {
                freq[c - 'a'] += 1;
            }

            // Serialize exact counts with '#' delimiters to prevent collisions
            // (e.g., count 11 vs. counts 1 and 1)
            key.clear();
            for (int count : freq) {
                key.push_back('#');
                key += to_string(count);
            }

            groups[key].push_back(s);
        }

        vector<vector<string>> ans;
        ans.reserve(groups.size());
        for (auto& entry : groups) {
            ans.push_back(move(entry.second));
        }

        return ans;
    }
};