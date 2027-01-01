class Solution {
public:

    vector<string> result;

    bool isvalid(string str){
        int count = 0;
        for (char ch : str){
            if (ch == '('){
                count++;
            }else{
                count--;
            }

            if (count<0){
                return false;
            }
        }

        return count == 0;
    }

    void solve(int n,string& curr){
        if (curr.length() == 2 * n){
            if (isvalid(curr)){
                result.push_back(curr);
            }

            return;
        }

        curr.push_back('(');
        solve(n,curr);
        curr.pop_back();

        curr.push_back(')');
        solve(n,curr);
        curr.pop_back();
    }

    vector<string> generateParenthesis(int n) {
        //your code goes here
        string curr="";

        solve(n,curr);

        return result;
    }
};