class Solution {
public:
    void recursive_traversal(const vector<int>& nums, vector<vector<int>>& ans, int start, vector<int>& temp, map<vector<int>,int>& mp)
    {
        if(start==nums.size())
        {
            return;
        }
        for(int i= start; i<nums.size(); i++)
        {
            temp.push_back(nums[i]);
            if(mp.contains(temp)==0)
            {
                ans.push_back(temp);
            }
            start = i+1;
            if(mp.contains(temp)==0)
            {
                mp[temp] = 1;
                recursive_traversal(nums,ans,start,temp,mp);
            }
            temp.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        map<vector<int>,int> mp;
        vector<vector<int>> ans;
        ans.push_back({});
        int start = 0;
        vector<int> temp;
        recursive_traversal(nums,ans,start,temp,mp);
        return ans;
    }
};
