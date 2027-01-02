class Solution {
public:

    void generate(vector<int>& candidates, int target, int idx, vector <vector <int>>& ans, vector <int>& combination){
        //base case 
        int n = candidates.size();
        if (target == 0){
            ans.push_back(combination);
            return;
        }

        if (idx==n || target < 0){
            return;
        }



        combination.push_back(candidates[idx]);
        //single inclusion
        // generate(candidates,target - candidates[idx],idx+1,ans,combination);
        //multiple inclusion
        generate(candidates,target - candidates[idx],idx,ans,combination);

        //backtracking
        combination.pop_back();
        //no inclusion
        generate(candidates,target,idx+1,ans,combination);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        //your code goes here

        vector <vector <int>> ans;
        vector <int> combination;

        generate(candidates,target,0,ans,combination);

        return ans;
    }
};