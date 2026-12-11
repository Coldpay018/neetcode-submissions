class Solution {
public:
    void permutations(vector<vector<int>>& ans, vector<int>& temp, const vector<int>& nums, unordered_map<int,int>& mp) {
        if(temp.size()==nums.size())
        {
            ans.push_back(temp);
            return;
        }
        for(int i=0; i<nums.size(); i++)
        {
            if(mp[nums[i]]==1)
            {
                temp.push_back(nums[i]);
                mp[nums[i]]=0;
                permutations(ans,temp,nums,mp);
                temp.pop_back();
                mp[nums[i]]=1;
            } 
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        unordered_map<int,int> mp;
        vector<vector<int>> ans;
        vector<int> temp;
        for(int i=0; i<nums.size(); i++)
        {
            mp[nums[i]]=1;
        }
        permutations(ans,temp,nums,mp);
        return ans;
    }
};
