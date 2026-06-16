class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        sort(tokens.begin(),tokens.end());
        int lo = 0, hi = tokens.size() - 1;
        int score = 0, maxScore = 0;
        while (lo <= hi) {
            if (power >= tokens[lo]) {
                power -= tokens[lo++];
                score++;
                maxScore = max(maxScore, score);
            } else if (score > 0) {
                power += tokens[hi--];
                score--;
            } else {
                break;
            }
        }
        
        return maxScore;
    }
};
