class Solution {
public:
    map<char, int> findHashmap(string s, map<char, int> mapp) {
        int x = s.size();
        for (int i = 0; i < x; i++) {
            mapp[s[i]] += 1;
        }

        return mapp;
    }

    string buildKeyMap(map<char, int> k) {
        string s = "";
        auto it = k.begin();
        while (it != k.end() && it->second > 0) {
            s.push_back(it->first);
            --it->second;
            if (it->second == 0) {
                ++it;
            }
        }
        return s;
    }

    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mpp;
        map<char, int> mpp2;
        for (int i = 0; i < strs.size(); i++) {
            string k = buildKeyMap(findHashmap(strs[i], mpp2));
            mpp[k].push_back(strs[i]);
        }

        vector<vector<string>> ans;
        for (auto& it : mpp) {
            ans.push_back(it.second);
        }

        return ans;
    }
};