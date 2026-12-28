#include <stack>
class Solution
{
public:
    // vector <int> leftmax(vector <int> &arr){
    //     int n = arr.size();
    //     stack <int> st;
    //     vector <int> nums(n);

    //     for (int i = 0; i<n ; i++){
    //         while(!st.empty() && st.top()<=arr[i]){
    //             st.pop();
    //         }
    //         if (st.empty()){
    //             nums[i]=0;
    //         }else{
    //             nums[i]= st.top();
    //         }
    //         st.push(arr[i]);
    //     }

    //     return nums;


    // }

    // vector <int> rightmax(vector <int> &arr){
    //     int n = arr.size();
    //     stack <int> st;
    //     vector <int> nums(n);

    //     for (int i = n-1 ; i>=0 ; i--){
    //         while(!st.empty() && st.top()<=arr[i]){
    //             st.pop();
    //         }
    //         if (st.empty()){
    //             nums[i]=0;
    //         }else{
    //             nums[i]= st.top();
    //         }
    //         st.push(arr[i]);
    //     }

    //     return nums;

    // }
    // int trap(vector<int> &height){
    //     vector <int> left = leftmax(height);
    //     vector <int> right = rightmax(height);
    //     int x = height.size();

    //     int total = 0;
    //     for (int i=0 ; i< x-1 ; i++){
    //         if (height[i]<left[i] && height[i]<right[i]){
    //             total += min(left[i],right[i])-height[i];
    //         }
    //     }

    //     return total;
        
    // }


    vector<int> leftmax(vector<int>& arr) {
        int n = arr.size();
        vector<int> nums(n);
        int maxi = 0;

        for (int i = 0; i < n; i++) {
            maxi = max(maxi, arr[i]);
            nums[i] = maxi;
        }

        return nums;
    }

    vector<int> rightmax(vector<int>& arr) {
        int n = arr.size();
        vector<int> nums(n);
        int maxi = 0;

        for (int i = n-1; i >= 0; i--) {
            maxi = max(maxi, arr[i]);
            nums[i] = maxi;
        }

        return nums;
    }

    int trap(vector<int>& height) {
        vector<int> left = leftmax(height);
        vector<int> right = rightmax(height);

        int n = height.size();
        int total = 0;

        for (int i = 0; i < n; i++) {
            total += min(left[i], right[i]) - height[i];
        }

        return total;
    }

};