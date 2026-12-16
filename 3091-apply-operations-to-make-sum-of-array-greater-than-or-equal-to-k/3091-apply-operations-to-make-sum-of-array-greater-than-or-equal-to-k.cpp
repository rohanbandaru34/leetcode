
class Solution {
public:
    int minOperations(int k) {
        int ans = k - 1;

        for(int i = 1; i < k; i++)
        {
            int x = i;
            int y = (k + x) / (x + 1) - 1;

            ans = min(ans, x + y);
        }

        return ans;
    }
};
