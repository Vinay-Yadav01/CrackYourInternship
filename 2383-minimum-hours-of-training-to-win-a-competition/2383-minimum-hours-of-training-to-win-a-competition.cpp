class Solution {
public:
    int minNumberOfHours(int initialEnergy, int initialExperience,
                           vector<int>& energy, vector<int>& experience) {
        int n = energy.size();
        int res = 0;

        for (int i = 0; i < n; i++) {
            if (initialEnergy <= energy[i]) {
                int need = energy[i] - initialEnergy + 1;
                res += need;
                initialEnergy += need;
            }
            initialEnergy -= energy[i];

            if (initialExperience <= experience[i]) {
                int need = experience[i] - initialExperience + 1;
                res += need;
                initialExperience += need; 
            }
            initialExperience += experience[i];
        }

        return res;
    }
};


