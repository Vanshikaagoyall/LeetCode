class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        //your code goes here

        int l=0;
        int r=0;
        int zeros=0;
        int maxlen=0;
        int n = nums.size();
        int len;

        while (r<n){
            if (nums[r]==0){
                zeros++;
            }

            while (zeros > k){
                if (nums[l]==0){
                    zeros--;
                }
                l++;
            }

            len = r-l+1;
            maxlen=max(maxlen,len);
            r++;


        }

        return maxlen;
    }
};