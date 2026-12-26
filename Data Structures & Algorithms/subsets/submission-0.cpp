class Solution {
public:
    void backtrack(int index, vector<int>& nums,
                   vector<int>& current,
                   vector<vector<int>>& result) {

        if(index == nums.size()) {
            result.push_back(current);
            return;
        }

        // Include the current element
        current.push_back(nums[index]);
        backtrack(index + 1, nums, current, result);

        // Exclude the current element
        current.pop_back();
        backtrack(index + 1, nums, current, result);
    }

    vector<vector<int>> subsets(vector<int>& nums) {

        vector<vector<int>> result;
        vector<int> current;

        backtrack(0, nums, current, result);
        


        return result;
    }
};