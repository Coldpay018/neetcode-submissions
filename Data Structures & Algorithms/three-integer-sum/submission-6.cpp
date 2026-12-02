class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        for(int i=0; i+2<nums.size(); i++)
        {
            if(nums[i]>0)
                break;
            if(i>0 && nums[i]==nums[i-1])
                continue;
            int target = -nums[i];
            int left = i+1;
            int right = nums.size()-1;
            int sum = 0;
            while(left<right)
            {
                if(left>i+1 && nums[left]==nums[left-1])
                {
                    left++;
                    continue;
                }
                if(right<nums.size()-1 && nums[right]==nums[right+1])
                {
                    right--;
                    continue;
                }
                sum = nums[left]+nums[right];
                if(sum==target)
                {
                    ans.push_back({nums[i],nums[left],nums[right]});
                    left++;
                    right--;
                }
                else if(sum>target)
                    right--;
                else
                    left++;
            }
        }
        return ans;
    }
};
