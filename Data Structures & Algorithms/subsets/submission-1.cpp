class Solution {
public:
    vector<vector<int>> findSubsetsPerIdx(vector<int>& nums, vector<vector<int>> &results, int idx){
        int size = results.size();
        for (int i = 0; i < size; i++){
            vector<int> temp = results[i];
            temp.push_back(nums[idx]);
            results.push_back(temp);
        }
        if (idx == nums.size()-1) return results;
        return findSubsetsPerIdx(nums, results, idx + 1);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        if (nums.size() == 0) return {};
        if (nums.size() == 1) return {{}, nums};

        // depending on nums.size() we should see 2^(nums.size()) solutions
        // current thought: recursive approach looking at all subsets containing nums[idx]
        // at each idx, we look at current stored result, and add curr_val in each of the 
        // subset therefore 2x the size
        vector<vector<int>> results = {{}};
        return findSubsetsPerIdx(nums, results, 0); 
    }
};
