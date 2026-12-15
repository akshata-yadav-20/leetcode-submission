class Solution {
public:
    int findPoisonedDuration(vector<int>& timeSeries, int duration) {
        int total = 0;

        for (int i = 0; i + 1 < timeSeries.size(); i++) {
            total += min(duration, timeSeries[i + 1] - timeSeries[i]);
        }

        return total + duration;
    }
};