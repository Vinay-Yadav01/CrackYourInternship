class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        double res = 0;
        for (int i = 0; i < n; i++) {
            int maxi = -1e8, mini = 1e9;
            for (int j = i; j < n; j++) {
                maxi = max(maxi, nums[j]);
                mini = min(mini, nums[j]);
                res += 1.0 * maxi / mini;
            }
        }
        return res;
    }
};