class Solution {
public:
    vector<int> sortByReflection(vector<int>& nums) {
        sort(nums.begin(), nums.end(), [&](const int& a, const int& b){
            int num1 = a, num2 = b;
            int bin1 = 0, bin2 = 0;

            while (num1 > 0) {
                bin1 = (bin1 << 1) | (num1 & 1);
                num1 >>= 1;
            }

            while (num2 > 0) {
                bin2 = (bin2 << 1) | (num2 & 1);
                num2 >>= 1;
            }

            if (bin1 == bin2)
                return a < b;

            return bin1 < bin2;
        });
        return nums;
    }
};