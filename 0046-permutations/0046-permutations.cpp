class Solution {
public:

    void permutations(vector<int>& nums, vector<vector<int>>& ans,
                      vector<int>& answer, vector<bool>& used) {

        int n = nums.size();

        if (answer.size() == n) {
            ans.push_back(answer);
            return;
        }

        for (int i = 0; i < n; i++) {

            if (!used[i]) {

                // Include
                answer.push_back(nums[i]);
                used[i] = true;

                permutations(nums, ans, answer, used);

                // Backtrack
                answer.pop_back();
                used[i] = false;
            }
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {

        vector<vector<int>> ans;
        vector<int> answer;
        vector<bool> used(nums.size(), false);

        permutations(nums, ans, answer, used);

        return ans;
    }
};