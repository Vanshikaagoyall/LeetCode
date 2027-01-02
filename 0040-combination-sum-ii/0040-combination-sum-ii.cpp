class Solution {
public:
    void generate(vector<int>& candidates, int target, int idx,
                  vector<vector<int>>& ans, vector<int>& combination) {

        if (target == 0) {
            ans.push_back(combination);
            return;
        }

        for (int i = idx; i < candidates.size(); i++) {

            // Skip duplicate elements at the same recursion level
            if (i > idx && candidates[i] == candidates[i - 1])
                continue;

            // No need to explore larger elements
            if (candidates[i] > target)
                break;

            combination.push_back(candidates[i]);

            // i+1 because each element can be used only once
            generate(candidates, target - candidates[i],
                     i + 1, ans, combination);

            combination.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        vector<vector<int>> ans;
        vector<int> combination;

        sort(candidates.begin(), candidates.end());

        generate(candidates, target, 0, ans, combination);

        return ans;
    }
};