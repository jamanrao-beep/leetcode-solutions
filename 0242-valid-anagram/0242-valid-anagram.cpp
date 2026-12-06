class Solution {
public:
    void give_hash(int hash[], string& a, int n) {
        for (int i = 0; i < n; i++) {
            hash[a[i] - 'a'] += 1;
        }
    }

    bool check_equal_hash(int a[], int b[]) {
        for (int i = 0; i < 26; i++) {
            if (a[i] != b[i]) {
                return false;
            }
        }
        return true;
    }

    bool isAnagram(string s, string t) {
        int a = s.size();
        int b = t.size();

        int hash_s[26] = {0};
        int hash_t[26] = {0};

        if (a == b) {
            give_hash(hash_s, s, a);
            give_hash(hash_t, t, b);

            if (check_equal_hash(hash_s, hash_t)) {
                return true;
            } else {
                return false;
            }
        } else {
            return false;
        }
    }
};