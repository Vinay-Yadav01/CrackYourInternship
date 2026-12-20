class Solution {
public:
    int maxSum(vector<int>& nums) {
        int ans = -1;
        unordered_map<int, vector<int>> mp(10);
        for (int num : nums) {
            string str = to_string(num);
            int curMaxi = *max_element(str.begin(), str.end()) - '0';
            mp[curMaxi].push_back(num);
        }
        for (auto [k, v] : mp) {
            sort(v.rbegin(), v.rend());
            if (v.size() >= 2)
                ans = max(ans, v[0] + v[1]);
        }
        return ans;
    }
};