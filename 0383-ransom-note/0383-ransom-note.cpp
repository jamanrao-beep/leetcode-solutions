class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        // magazine total length > ransom note length
        // individual characters of magazine > ransom
        int a,b;
        a=ransomNote.size();
        b=magazine.size();
        if(a>b)
        {
            return false;
        }
        int freq[26]={0};
        for(int i=0;i<b;i++)
        {
            freq[magazine[i]-'a'] += 1;
            if(i<a)
            {
                freq[ransomNote[i]-'a'] -= 1;
            }
        }

        for(int i=0;i<26;i++)
        {
            if(freq[i]<0)
            {
                return false;
            }
        }

        return true;
    }
};