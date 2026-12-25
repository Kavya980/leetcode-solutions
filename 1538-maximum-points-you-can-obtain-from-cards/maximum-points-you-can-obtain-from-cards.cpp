class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n=cardPoints.size();
        int ans=INT_MAX;
        int totalSum=0;
        int windowSize = n-k;

        for(int i=0;i<n;i++){
            totalSum+=cardPoints[i];
        }
         
        if(windowSize == 0) return totalSum;
        int sum=0;
        
        for(int i=0; i<windowSize; i++){
            sum += cardPoints[i];
        }
        ans = sum;

        for(int i=0;i<n-windowSize;i++){
            sum=sum-cardPoints[i]+cardPoints[windowSize+i];
            ans=min(ans,sum);
        }
        return totalSum-ans;
    }
};