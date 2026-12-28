#include <stack>
class Solution {
public:
    vector<int> nextGreaterElements(vector<int> &arr) {
        int n = arr.size();
        vector <int> nums(n);
        stack <int> st;
        for (int i=2*n-1;i>=0;i--){
            while(!st.empty() && st.top() <= arr[(i % n)]){
                st.pop();
            }
            if (i<n){
                nums[i]=st.empty()?-1:st.top();
            }

            // if (st.empty()){
            //     nums[i]=-1;
            // }else{
            //     nums[i]=st.top();
            // }

            st.push(arr[i%n]);
        }

        return nums;

    }
};