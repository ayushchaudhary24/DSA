class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        int n = nums.size();
        for(int i=0; i<n;i++){
            mp[nums[i]] = i;
        }
        for(int i=0; i<n;i++){
            int num1 = nums[i];
            int num2 = target-num1;
            if(mp.find(num2)!=mp.end()){
                if(i!=mp[num2]) return {i,mp[num2]};
            }
        }
        return {0,1};
    }
};