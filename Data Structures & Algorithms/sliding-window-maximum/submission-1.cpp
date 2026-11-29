class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int left = 0;
        int right = k-1;
        int maximum = nums[0];
        int index = 0;
        vector<int> ans;
        for(int i=1; i<k; i++)
        {
            if(nums[i]>maximum)
            {
                maximum = nums[i];
                index = i;
            }
        }
        ans.push_back(maximum);
        while(right+1<nums.size())
        {
            left++;
            right++;
            if(index==left-1)
            {
                maximum = nums[left];
                index = left;
                for(int i=left; i<=right; i++)
                {
                    if(nums[i]>maximum)
                    {
                        maximum = nums[i];
                        index = i;
                    }
                }
            }          
            else{
                if(nums[right]>maximum)
                {
                    maximum = nums[right];
                    index = right;
                }
            } 
            ans.push_back(maximum);
        }
        return ans;
        
    }
};
