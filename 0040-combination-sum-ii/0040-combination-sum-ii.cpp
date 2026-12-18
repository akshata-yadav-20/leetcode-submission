class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> res;
        vector<int> path;
        backtrack(candidates, target, 0, path, res);
        return res;
    }

private:
    void backtrack(vector<int>& c, int remain, int start,
                   vector<int>& path, vector<vector<int>>& res) {
        if (remain == 0) {
            res.push_back(path);
            return;
        }
        for (int i = start; i < (int)c.size(); i++) {
            if (c[i] > remain) break;                    // sorted, so nothing later fits
            if (i > start && c[i] == c[i - 1]) continue; // skip duplicates at this level
            path.push_back(c[i]);
            backtrack(c, remain - c[i], i + 1, path, res);
            path.pop_back();
        }
    }
};