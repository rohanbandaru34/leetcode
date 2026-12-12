class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long l = 0;
        long long ll = 0;

        for(int i = 0; i < nums.size(); i++)
        {
            if(abs((long long)nums[i]) >= l)
            {
                ll = l;
                l = abs((long long)nums[i]);
            }

            else if(abs((long long)nums[i]) >= ll && abs((long long)nums[i]) < l)
            {
                ll = abs((long long)nums[i]);
            }
        }

        return ll * l * 100000LL;
    }
};