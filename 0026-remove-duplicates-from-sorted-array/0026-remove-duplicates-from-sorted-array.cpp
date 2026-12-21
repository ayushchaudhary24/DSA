class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        nums.erase(unique(nums.begin(),nums.end()), nums.end());
        int k = nums.size();
        nums.resize(n);
        return k;
    }
};