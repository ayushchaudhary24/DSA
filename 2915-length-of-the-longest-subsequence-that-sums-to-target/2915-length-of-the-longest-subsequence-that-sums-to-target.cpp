int t[5001][5001];
class Solution {
public:
    int lengthOfLongestSubsequence(vector<int>& nums, int target) {
        int n = nums.size();
        int w = target;

        for(int i=0; i<=n;i++) t[i][0] = 0;
        for(int j = 1; j<=w;j++) t[0][j] = -1;

        for(int i=1;i<=n;i++){
            for(int j=1; j<=w; j++){
                if(nums[i-1]<=j && t[i-1][j-nums[i-1]]!=-1) t[i][j] = max(1+t[i-1][j-nums[i-1]], t[i-1][j]);
                else t[i][j] = t[i-1][j];
            }
        }
        return t[n][w];
    }
};