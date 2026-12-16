class Solution {
    vector<vector<int>> rects;
    vector<int> prefix;
    mt19937 gen;

public:
    Solution(vector<vector<int>>& rects) : rects(rects), gen(random_device{}()) {
        int total = 0;
        for (auto& r : rects) {
            total += (r[2] - r[0] + 1) * (r[3] - r[1] + 1);
            prefix.push_back(total);
        }
    }

    vector<int> pick() {
        int target = uniform_int_distribution<int>(1, prefix.back())(gen);
        int idx = lower_bound(prefix.begin(), prefix.end(), target) - prefix.begin();

        auto& r = rects[idx];
        int x = uniform_int_distribution<int>(r[0], r[2])(gen);
        int y = uniform_int_distribution<int>(r[1], r[3])(gen);
        return {x, y};
    }
};