class Solution {
public:
    int firstUniqChar(string s) {
        int freq[26]={0};
        for(char c : s)
        {
            freq[c-'a']+=1;
        }

        for(char c : s)
        {
            if(freq[c-'a']==1)
            {
                return s.find(c);
            }
        }
        return -1;
    }
};