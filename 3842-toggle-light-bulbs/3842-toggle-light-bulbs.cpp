class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans, mp(101, 0);
        for (int b : bulbs)
            mp[b]++;
        for (int i = 1; i <= 100; i++)
            if (mp[i] % 2 == 1)
                ans.push_back(i);
        return ans;
    }
};