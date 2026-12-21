class Solution {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();
        if (n<1) return true;
        for(int i=1; i<n;i++){
            int num1 = nums[i-1];
            int num2 = nums[i];
            if(num1>num2){
                for(int j=(i%n); j<n;j++){
                    int num3 = nums[j];
                    int num2 = nums[(j+1)%n];
                    if(num3>num2) return false;

                }
                break;
            }
        }
        return true;
    }
};