class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        set<vector<int>> ans;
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
                    ans.insert(temp);
                }
                else
                {
                    mp[nums[j]]=0;
                }
            }
        }
        return vector<vector<int>>(ans.begin(), ans.end());
    }
};
