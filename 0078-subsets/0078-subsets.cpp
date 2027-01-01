class Solution {
public:
    vector<vector<int> > subsets(vector<int>& nums) {
        vector<vector<int> > result;
        vector<int> current;
        generate(nums, 0, current, result);
        return result;
    }

private:
    void generate(vector<int>& nums, int index, vector<int>& current,
        vector<vector<int> >& result) {
        if (index == nums.size()) {
            result.push_back(current);
            return;
        }

        generate(nums, index + 1, current, result);

        current.push_back(nums[index]);
        generate(nums, index + 1, current, result);
        current.pop_back();
    }
};