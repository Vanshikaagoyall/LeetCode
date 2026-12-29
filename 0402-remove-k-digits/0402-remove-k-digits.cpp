class Solution {
public:
    string removeKdigits(string nums, int k) {
        stack <char> st;
        
        for(int i=0; i<nums.length(); i++){
            while(!st.empty() && k>0 && st.top() - '0' > nums[i] - '0'){
                st.pop();
                k = k-1;
            }

            st.push(nums[i]);

        }
        if (st.empty()){
            return "0";
        }

        string res = "";

        while (!st.empty() && k>0){
            st.pop();
            k--;
        }
        while(!st.empty()){
            res.push_back(st.top());
            st.pop();

        }

        while(res.size()!=0 && res.back()=='0'){
            res.pop_back();
        }

        

        if (res.empty()){
            return "0";
        } 

        reverse(res.begin(),res.end());

        return res;  

    }
};