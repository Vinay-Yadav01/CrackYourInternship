class Solution {
public:
    int passThePillow(int n, int time) {
        int cycle = n - 1 ;
        int full_passes = time / cycle;
        int remaining_seconds = time % cycle;

        return (full_passes % 2 == 0 ? remaining_seconds + 1
                                      : n - remaining_seconds);
    }
};