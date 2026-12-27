class Solution {
public:
    void backtrack(int index, int target,
                   vector<int>& candidates,
                   vector<int>& current,
                   vector<vector<int>>& result) {

        // Valid combination found
        if(target == 0) {
            result.push_back(current);
            return;
        }

        // No more candidates or current candidate is too large
        if(index == candidates.size() || target < candidates[index]) {
            return;
        }

        // Include: reuse the same candidate
        current.push_back(candidates[index]);

        backtrack(index, target - candidates[index],
                  candidates, current, result);

        // Backtrack: undo inclusion
        current.pop_back();

        // Exclude: move to the next candidate
        backtrack(index + 1, target,
                  candidates, current, result);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<vector<int>> result;
        vector<int> current;

        backtrack(0, target, candidates, current, result);

        return result;
    }
};