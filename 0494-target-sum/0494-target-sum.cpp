int t[1001][1001];
class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int sum= accumulate(nums.begin(), nums.end(), 0);
        if (abs(target) > sum || (sum + target) % 2 != 0) return 0;

        int w = (sum+target)/2;

        for(int i=0; i<=n;i++) t[i][0] = 1;
        for(int j=1; j<=w; j++) t[0][j] = 0;

        for(int i=1; i<=n;i++){
            for(int j=0; j<=w;j++){
                if(nums[i-1]<=j) t[i][j] = (t[i-1][j-nums[i-1]])+ t[i-1][j];
                else t[i][j] = t[i-1][j];
            }
        }
        return t[n][w];
    }
};