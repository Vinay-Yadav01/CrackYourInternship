class Solution {
public:
    int findClosestNumber(vector<int>& nums) {
        int res = -1e8, minDist = 1e8;
        for (int num : nums) {
            int dist = abs(num);
            if (dist < minDist) {
                minDist = dist;
                res = num;
            } else if (dist == minDist)
                res = max(num, res);
        }
        return res;
    }
};