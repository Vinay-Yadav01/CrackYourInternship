class Solution {
public:
    int minStartValue(vector<int>& nums) {
        int ans = 0, minAns = 0;
        for (int x : nums) {
            ans += x;
            minAns = min(minAns, ans);
        }
        return -minAns + 1;
    }
};