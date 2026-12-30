class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        vector <int> hash(256,-1);
        int l = 0;
        int r = 0;
        int len;
        int maxi = 0;

        while( r < n ){
            if (hash[s[r]] != -1){
                if (hash[s[r]] >= l){
                    l = hash[s[r]] + 1;
                }
            }

            len = r-l+1;
            maxi=max(maxi,len);
            hash[s[r]]=r;
            r++;




        }

        return maxi;      
    }
};