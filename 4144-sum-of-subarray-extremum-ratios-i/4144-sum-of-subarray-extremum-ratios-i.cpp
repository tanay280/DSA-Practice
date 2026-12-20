class Solution {
public:
    double extremumRatioSum(vector<int>& nums) 
    {
        int n = nums.size();
        double totalSum = 0.0;
        for (int i = 0; i < n; ++i) 
        {
            int mn = nums[i];
            int mx = nums[i];
            for (int j = i; j < n; ++j) 
            {
                mn = std::min(mn, nums[j]);
                mx = std::max(mx, nums[j]);
                totalSum += (double)mx / mn;
            }
        }
        return totalSum;
    }
};