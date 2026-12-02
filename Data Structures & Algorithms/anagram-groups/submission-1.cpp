class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> m;
        for(int i=0;i<strs.size();i++)
        {  
         int a[26]={0};
         for(auto c:strs[i])
         {
          a[c-'a']++;
         }
         char c='a';
         string key;
         for(int j=0;j<26;j++)
         {
            if(a[j]!=0)
            {
                key+=c;
                key+=to_string(a[j]);
            }
            c++;
         }
         m[key].push_back(strs[i]);
        }
         vector<vector<string>> ans;
        for(auto k:m)
        {
            ans.push_back(k.second);
        }
        return ans;
    }
};
