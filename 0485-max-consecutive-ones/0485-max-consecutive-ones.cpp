class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int left =-1;
        int right = 0;
        int n = nums.size();
        int len= 0;
        while(right<n){
            if(nums[right]==0){
                len = max(len, right-left-1);
                left = right;
            }
            right++;
        }
        len = max(len, right-left-1);
        return len;
    }
};