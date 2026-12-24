int t[201][10001];
class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int sum = accumulate(nums.begin(), nums.end(),0);
        if(sum%2!=0) return false;
        int w = sum/2;
        int n = nums.size();
        for(int i=0; i<=n; i++) t[i][0] = 0;
        for(int j=0; j<=w; j++) t[0][j] = 0;

        for(int i=1; i<=n; i++){
            for(int j=1; j<=w;j++){
                if(nums[i-1]<=j) t[i][j] = max(nums[i-1]+t[i-1][j-nums[i-1]], t[i-1][j]);
                else t[i][j] = t[i-1][j];
                
            }
        }
        return t[n][w]==w;
    }
};