class Solution {
public:
    long long maxProduct(const vector<int>& nums) {
        long long a = 0, b = 0;
        for (int num : nums) {
            long long absNum = llabs((long long)num);
            if (absNum >= a) {
                b = a;
                a = absNum;
            } else if (absNum > b) {
                b = absNum;
            }
        }
        return 100000LL * a * b;
    }
};
