class Solution {
public:

    void backtrack(vector<int>& nums,
                   vector<int>& current,
                   vector<vector<int>>& result,
                   vector<bool>& used) {

        // Base case
        if(current.size() == nums.size()) {
            result.push_back(current);
            return;
        }

        for(int i = 0; i < nums.size(); i++) {

            if(used[i]) continue;

            // Choose
            current.push_back(nums[i]);
            used[i] = true;

            // Explore
            backtrack(nums, current, result, used);

            // Undo (Backtrack)
            current.pop_back();
            used[i] = false;
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {

        vector<vector<int>> result;
        vector<int> current;
        vector<bool> used(nums.size(), false);

        backtrack(nums, current, result, used);

        return result;
    }
};