class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> m;
        for(int i=0;i<strs.size();i++)
        {  
        string key(26,0);
        for(char c:strs[i])
        {
         key[c-'a']++;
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
