class Solution {
public:
    void recursive(vector<int>& temp, const vector<int>& nums, int index, vector<vector<int>>& ans)
    {
        if(index==nums.size())
        {
            if(temp.size()==0)
                ans.push_back(temp);
    
            return;
        }
        temp.push_back(nums[index]);
        ans.push_back(temp);
        recursive(temp,nums,index+1,ans);
        temp.pop_back();
        recursive(temp,nums,index+1,ans);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> temp;
        int index = 0;
        vector<vector<int>> ans;
        recursive(temp, nums, index, ans);
        return ans;
    }
};
