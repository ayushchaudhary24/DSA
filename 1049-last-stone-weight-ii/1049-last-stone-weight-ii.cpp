int t[5001][5001];
class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int totalSum = accumulate(stones.begin(), stones.end(), 0);
        int w = totalSum/2;
        int n = stones.size();

        for(int i=0; i<=n;i++) t[i][0] = 0;
        for(int j=0; j<=w;j++) t[0][j] = 0;

        for(int i=1; i<=n;i++){
            for(int j=1; j<=w; j++){
                if(stones[i-1]<=j) t[i][j] = max(stones[i-1]+t[i-1][j-stones[i-1]], t[i-1][j]);
                else t[i][j] = t[i-1][j];
            }
        }
        return totalSum - 2*t[n][w];
    }
};