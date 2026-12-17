class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int ans = 0;
        unordered_map<int, int> m;

        for(int i = 0; i < nums.size(); i++)
        {
            m[nums[i]]++;
        }

        for(auto i = m.begin(); i != m.end(); i++)
        {
            auto j = i->first;
            if(m.find(j-1) == m.end())
            {
                int count = 1;
                while(m.find(j+1) != m.end())
                {
                    count++;
                    j++;
                }
                ans = max(ans, count);

            }

        }
        return ans;
    }
};