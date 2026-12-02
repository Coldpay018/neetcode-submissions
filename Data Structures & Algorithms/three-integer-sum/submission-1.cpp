class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        for(int i=0; i<nums.size(); i++)
        {
            vector<int> temp;
            unordered_map<int,int> mp;
            int target = -nums[i];
            for(int j=i+1; j<nums.size(); j++)
            {
                if(mp.contains(target-nums[j]))
                {
                    temp = {nums[i], target-nums[j], nums[j]};
                    sort(temp.begin(), temp.end());
                    if(find(ans.begin(),ans.end(),temp)==ans.end())
                        ans.push_back(temp);
                }
                else
                {
                    mp[nums[j]]=0;
                }
            }
        }
        return ans;
    }
};
