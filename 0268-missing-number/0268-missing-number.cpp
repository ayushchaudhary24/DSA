class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        nums.erase(unique(nums.begin(), nums.end()), nums.end());
        int n = nums.size();

        //range = [0,n]
        for(int i=0; i<n;i++){
            if(nums[i]!=i) return i;
        }
        return n;
    }
};