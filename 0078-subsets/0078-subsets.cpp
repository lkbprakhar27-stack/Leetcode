class Solution {
public:
    void subset(vector<int>& nums, vector<vector<int>>& ans, vector<int>& answer, int i) {
        if (i == nums.size()) {
            ans.push_back(answer);        // save a copy at the base case
            return;
        }
        answer.push_back(nums[i]);        
        subset(nums, ans, answer, i + 1); 
        answer.pop_back();                
        subset(nums, ans, answer, i + 1); 
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> answer;
        subset(nums, ans, answer, 0);
        return ans;
    }
};