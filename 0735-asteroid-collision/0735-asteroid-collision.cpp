
class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> s;

        for (int i = 0; i < asteroids.size(); i++) {

            int curr = asteroids[i];
            bool alive = true;

            while (!s.empty() && s.top() > 0 && curr < 0) {

                if (s.top() < abs(curr)) {
                    s.pop();
                }
                else if (s.top() == abs(curr)) {
                    s.pop();
                    alive = false;
                    break;
                }
                else {
                    alive = false;
                    break;
                }
            }

            if (alive) {
                s.push(curr);
            }
        }

        vector<int> ans;

        while (!s.empty()) {
            ans.push_back(s.top());
            s.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
