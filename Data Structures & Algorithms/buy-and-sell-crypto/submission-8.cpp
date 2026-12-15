class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int lo = prices[0];
        int ans =0;
        for (int i =1 ;i<n;i++)
        {
            lo = min (prices[i], lo);
            ans = max (ans, prices[i]- lo);
        }

        return ans;
    }
};
