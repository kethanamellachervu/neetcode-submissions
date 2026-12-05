class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
    vector<int> prepro(nums.size());
    vector<int> postpro(nums.size());
    prepro[0]=1;
    for(int i=1;i<nums.size();i++)
    {
        prepro[i]=prepro[i-1]*nums[i-1];
    }
    postpro[nums.size()-1]=1;
    for(int i=nums.size()-2;i>=0;i--)
    {
        postpro[i]=postpro[i+1]*nums[i+1];
    }
     vector<int> ans(nums.size());
     for(int i=0;i<nums.size();i++)
     {
        ans[i]=prepro[i]*postpro[i];
     }
     return ans;
    

    }
};
