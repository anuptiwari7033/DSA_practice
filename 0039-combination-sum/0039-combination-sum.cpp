class Solution {
    void solve(vector<int>& candidates, int target, vector<vector<int>>& ans,
               vector<int>& result, int index, int sum) {
        if (sum == target) {
            ans.push_back(result);
            return;
        }
        if (sum > target || index >= candidates.size()) {
            return;
        }

        result.push_back(candidates[index]);
        solve(candidates, target, ans, result, index, sum + candidates[index]);
        result.pop_back();
        solve(candidates, target, ans, result, index + 1, sum);
    }

public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> result;
        //  sort(candidates.begin(),candidates.end());
        solve(candidates, target, ans, result, 0, 0);
        return ans;
    }
};