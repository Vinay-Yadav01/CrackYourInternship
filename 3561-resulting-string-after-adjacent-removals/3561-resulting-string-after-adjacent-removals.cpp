class Solution {
public:
    string resultingString(string s) {
        string res = "";
        for (char ch : s) {
            if (!res.empty() &&
                ((abs(res.back() - ch) == 1) || (abs(res.back() - ch) == 25)))
                res.pop_back();
            else
                res.push_back(ch);
        }
        return res;
    }
};