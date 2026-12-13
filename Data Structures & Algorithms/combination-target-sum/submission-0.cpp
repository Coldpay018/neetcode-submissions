class Solution {
public:
    void recursive_traversal(vector<vector<int>>& ans, vector<int>& temp, int& sum,  const vector<int>& nums, const int start, const int target)
    {
        if(sum==target)
        {
            ans.push_back(temp);
            return;
        }
        for(int i=start; i<nums.size(); i++)
        {
            if(sum+nums[i]<=target)
            {
                temp.push_back(nums[i]);
                sum += nums[i];
                recursive_traversal(ans, temp, sum, nums, i, target);
                sum-= nums[i];
                temp.pop_back();
            }
            else
            {
                continue;
            }
        }
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target)   
    {
        vector<vector<int>> ans;
        vector<int> temp;
        int start = 0;
        int sum = 0;
        recursive_traversal(ans, temp, sum, nums, start, target);
        return ans;
    }
};
