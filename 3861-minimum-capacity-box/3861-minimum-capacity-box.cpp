class Solution {
public:
    int minimumIndex(vector<int>& capacity, int itemSize) {
        int minDiff = 100, resInd = -1;
        for (int i = 0; i < capacity.size(); i++) {
            if (capacity[i] >= itemSize) {
                if (capacity[i] - itemSize < minDiff) {
                    minDiff = capacity[i] - itemSize;
                    resInd = i;
                }
            }
        }
        return resInd;
    }
};