class Solution {
public:
    vector<int> findHash(string s)
    {
        vector<int> hasher(26,0);

        for(int i=0;i<s.size();i++)
        {
            hasher[s[i]-'a'] += 1;
        }
        return hasher ;
    }

    // map<char,int> findHashmap(string s,map mapp)
    // {
    //     int x=s.size();
    //     for(int i=0;i<x;i++)
    //     {
    //         mapp[s[i]]+=1;
    //     }

    //     return mapp;
    // }

    // string buildKeyMap(map<char,int> k)
    // {
    //     string s="";
    //     map<char,int>* pointer_map = k.begin();
    //     while(*pointer_map.second--!=0 && pointer_map!=k.end())
    //     {
    //         s.push_back((pointer_map.first);
    //         if(*pointer_map.second==0)
    //         {
    //             pointer_map+=1;
    //         }
    //     }        
    // }

    string buildKey(vector<int> a)
    {
        string s;

        for(int i=0;i<26;i++)
        {
            if(a[i]>0)
            {
                for(int j=0;j<a[i];j++)
                s.push_back((char)(i+97));
            }
        }
        return s;
    }

    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mpp;
        map<char,int> mpp2;
        for(int i=0;i<strs.size();i++)
        {
            string k =buildKey(findHash(strs[i]));
            mpp[k].push_back(strs[i]);   
        }

        vector<vector<string>> ans;
        for(auto &it : mpp)
        {
            ans.push_back(it.second);
        }
        
        return ans;
    }
};