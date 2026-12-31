class Solution {
public:

    int atMost(vector<int>& nums, int goal) {
        if (goal < 0) return 0;

        int l = 0;
        int sum = 0;
        int count = 0;

        for (int r = 0; r < nums.size(); r++) {
            sum += nums[r];

            while (sum > goal) {
                sum -= nums[l];
                l++;
            }

            count += r - l + 1;
        }

        return count;
    }
    
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        //your code goes here
    //     int l = 0;
    //     int r = 0;
    //     int sum=0;
    //     int count=0;
    //     int n = nums.size();

    //     while (r<n){
    //         sum = sum + nums[r];
    //         while (sum == goal){
    //             count++;
    //             r++;
    //             sum = sum + nums[r];

    //         }

    //         if (sum>goal){
    //             l++;
    //             sum = sum - nums[l];
    //         }else{
    //             r++;
    //         }

    //     }

    //     return count;
        return atMost(nums, goal) - atMost(nums, goal - 1);
    }
};