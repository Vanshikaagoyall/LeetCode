
class Solution {
public:
    int maxScore(vector<int>& cardScore, int k) {
        int n = cardScore.size();

        int sum = 0;

        // Initially take k cards from the left
        for (int i = 0; i < k; i++) {
            sum += cardScore[i];
        }

        int maxi = sum;

        // Replace left cards with right cards
        int right = n - 1;

        for (int i = k - 1; i >= 0; i--) {
            sum -= cardScore[i];
            sum += cardScore[right];

            right--;

            maxi = max(maxi, sum);
        }

        return maxi;
    }
};
