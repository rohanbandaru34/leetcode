class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> m;

        for(int i = 0; i < nums.size(); i++)
            m[nums[i]] = i;

        for(int i = 0; i < operations.size(); i++)
        {
            int a = operations[i][0];
            int b = operations[i][1];

            int idx = m[a];

            nums[idx] = b;

            m.erase(a);
            m[b] = idx;
        }

        return nums;
    }
};