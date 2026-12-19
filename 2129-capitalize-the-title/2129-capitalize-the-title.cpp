class Solution {
public:
    string capitalizeTitle(string title) {
        for (int i = 0; i < title.length(); i++) {
            title[i] = tolower(title[i]);
        }
        
        stringstream ss(title);
        string token;
        string res;
        
        while (ss >> token) {
            if (token.length() > 2) {
                token[0] = toupper(token[0]);
            }
            res += token + " ";
        }
        
        if (!res.empty()) {
            res.pop_back();
        }
        
        return res;
    }
};
