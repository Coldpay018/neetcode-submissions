class Solution {
public:
    void recursive_traversal(const vector<int>& nums, vector<vector<int>>& ans, int start, vector<int>& temp)
    {
        if(start==nums.size())
        {
            return;
        }
        for(int i= start; i<nums.size(); i++)
        {
            if(i>start && nums[i]==nums[i-1])
                continue;
            temp.push_back(nums[i]);
            ans.push_back(temp);
            recursive_traversal(nums,ans,i+1,temp);
            temp.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        ans.push_back({});
        int start = 0;
        vector<int> temp;
        recursive_traversal(nums,ans,start,temp);
        return ans;
    }
};
