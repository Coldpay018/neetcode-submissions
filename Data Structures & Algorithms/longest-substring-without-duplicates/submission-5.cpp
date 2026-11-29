class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<int,int>mp;
        int left = 0;
        int right = 0;
        int max_len = 0;
        while(right!=s.size())
        {
            int curr_len = 0;
            if(mp.contains(s[right]-'a') && mp[s[right]-'a']!=-1)
            {
                int repeated_char = mp[s[right]-'a'];
                while(left!=repeated_char+1)
                {
                    mp[s[left]-'a']=-1;
                    left++;
                }
            }

            mp[s[right]-'a'] = right;
            curr_len = right - left + 1;
            max_len = max(max_len, curr_len);
            right++;
        }
        return max_len;
    }
};
