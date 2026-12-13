class Solution {
public:
    void recursive_traversal(vector<int>& candidates, vector<vector<int>>& ans, vector<int>& temp, int start, int& sum, const int& target)
    {
        if(temp.size()==candidates.size() || sum == target)
            return;
        
        for(int i=start; i<candidates.size(); i++)
        {
            if(i>start && candidates[i]==candidates[i-1])
                continue;
            if(sum+candidates[i]<=target)
            {
                temp.push_back(candidates[i]);
                if(sum+candidates[i]==target)
                    ans.push_back(temp);
                sum+=candidates[i];
                recursive_traversal(candidates, ans, temp, i+1, sum, target);
                temp.pop_back();  
                sum-=candidates[i];
            }
            else
                break;
            
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>> ans;
        vector<int> temp;
        int start = 0;
        int sum = 0;
        recursive_traversal(candidates, ans, temp, start, sum, target);
        return ans;
    }
};
