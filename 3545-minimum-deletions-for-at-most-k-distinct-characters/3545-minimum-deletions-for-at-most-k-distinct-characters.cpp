class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        map<char, int> mp;

        for (int i = 0; i < n; i++)
            mp[s[i]]++;

        vector<int> ok;
        for (auto it : mp)
            ok.push_back(it.second);

        sort(ok.begin(), ok.end(), greater<int>());
        int ans = 0;
        for (int i = k; i < ok.size(); i++)
            ans += ok[i];

        return ans;
    }
};