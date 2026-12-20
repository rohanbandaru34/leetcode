class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum = 0;


        for(int i = 0; i < nums.size(); i++)
        {
            long long largest = nums[i];
            long long smallest = nums[i];
            for(int j = i; j < nums.size(); j++)
            {
                if(nums[j] > largest)
                {
                    largest = nums[j];
                }

                if(nums[j] < smallest)
                {
                    smallest = nums[j];
                }

                sum += largest - smallest;

            }
        }

        return sum;
    }
};