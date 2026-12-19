class Solution {
public:
    int absDifference(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int smallSum = accumulate(nums.begin(), nums.begin() + k, 0);
        int largeSum = accumulate(nums.end() - k, nums.end(), 0);
        return largeSum - smallSum;
    }
};