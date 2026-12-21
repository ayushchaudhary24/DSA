class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int maxValue[n];
        maxValue[n-1] = prices[n-1];
        for(int i=n-2; i>=0; i--){
            maxValue[i] = max(prices[i], maxValue[i+1]);
        }

        int profit = 0;
        for(int i=0; i<n;i++){
            int amount = maxValue[i] - prices[i];
            profit = max(profit, amount);
        }

        return profit;

    }
};