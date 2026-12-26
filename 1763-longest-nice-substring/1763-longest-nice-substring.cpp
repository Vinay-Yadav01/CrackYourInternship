class Solution {
public:
    string longestNiceSubstring(string s) {
        int n = s.size();
        string ans = "";

        for (int i = 0; i < n; i++) {
            vector<int> upper(26, 0), lower(26, 0);
            for (int j = i; j < n; j++) {
                if (s[j] >= 'A' && s[j] <= 'Z') 
                    upper[s[j] - 'A']++;
                else 
                    lower[s[j] - 'a']++;

                bool nice = true;
                for (int k = 0; k < 26; k++) {
                    if ((upper[k] > 0 && lower[k] == 0) ||
                        (lower[k] > 0 && upper[k] == 0)) {
                        nice = false;
                        break;
                    }
                }

                if (nice && j - i + 1 > ans.size())
                    ans = s.substr(i, j - i + 1);
            }
        }

        return ans;
    }
};