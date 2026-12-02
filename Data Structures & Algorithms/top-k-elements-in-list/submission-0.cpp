class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
      unordered_map<int,int> m;
      for(int i=0;i<nums.size();i++)
      {
          m[nums[i]]++;
      }
      vector<pair<int,int>> p(m.begin(),m.end());
      sort(p.begin(),p.end(),[](auto &a,auto &b)
      {
          return a.second>b.second;
      });
    vector<int> ans;

        for(int i = 0; i < k; i++) {
            ans.push_back(p[i].first);
        }

        return ans;
    }
};
