class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int lsum=0;
        int rsum=0;
        for (int i=0;i<k;i++){
            lsum+=cardPoints[i];
        }
        int totalsum=lsum;
        int maxsum=lsum;
        int rindex=cardPoints.size()-1;
        for (int i=k-1;i>=0;i--){
            totalsum-=cardPoints[i];
            totalsum+=cardPoints[rindex--];
            maxsum=max(maxsum,totalsum);

        }
        return maxsum;
    }
};