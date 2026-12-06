class Solution {
public:
    void findHash(string s, vector<int>& a) {
        for (int i = 0; i < s.size(); i++) {
            a[s[i] - 'a']++;
        }
    }

    bool compareEqual(vector<int>& a, vector<int>& b) {
        if (a.size() != b.size()) {
            return false;
        } else {
            for (int i = 0; i < a.size(); i++) {
                if (a[i] != b[i]) {
                    return false;
                }
            }
        }
        return true;
    }

    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<int>> hash(strs.size(), vector<int>(26, 0));
        vector<vector<string>> ans;

        for (int i = 0; i < strs.size(); i++) {
            findHash(strs[i], hash[i]);
        }
        int k = 0;
        while (strs.size() != 0) {
            vector<int> delete_var(strs.size(), 0);
            ans.push_back({strs[0]});
            for (int i = 1; i < strs.size(); i++) {
                if (compareEqual(hash[i], hash[0])) {
                    ans[k].emplace_back(strs[i]);
                    delete_var[i]++;
                }
            }
            delete_var[0] = 1;
            for (int m = delete_var.size() - 1; m >= 0; m--) {
                if (delete_var[m] == 1) {
                    strs.erase(strs.begin() + m);
                    hash.erase(hash.begin() + m);
                }
            }
            ++k;
        }

        return ans;
    }
};