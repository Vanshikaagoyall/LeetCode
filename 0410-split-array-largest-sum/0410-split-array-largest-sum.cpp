class Solution {
public:
    int bookallocated(vector<int> &nums,int pages){
        int countstn=1;
        int stupages=0;

        for(int i=0;i<nums.size();i++){
            if (nums[i] + stupages <= pages){
                stupages += nums[i];
            }else{
                countstn++;
                stupages=nums[i];
            }

        }

        return countstn;

    }

    int splitArray(vector<int> &nums, int m)  {
        int n = nums.size();
        // sort(nums.begin(),nums.end());
        int low =*max_element(nums.begin(),nums.end());
        int high=accumulate(nums.begin(),nums.end(),0);

        while( low<=high ){
            int mid = (low + high)/2;
            if (bookallocated(nums,mid) <= m){
                high = mid -1;
            }else{
                low = mid+1;
            }
        }

        if (n<m){
            return -1;
        }
        return low;
    }
};

//similar to aggressive cows only
//that was a min(max)problem
//THIS IS A MAX(MIN) problem
//TRY A DRY RUN FOR 71 EXAMPLE 2 YOU WILL UNDERSTAND