class Solution {
   public:
    int maxProfit(vector<int>& prices) {
        //int result = 0;
        // best time to buy and sell the stock
        // profit or 0---> cannot be a loss
        // also a future day prev one not considered
        // Start with the brute force ---> the first approach
        // I Can try optimising the solution ---> O(3ms)--> O(n^2) time complexity and Space is in
        // constant time
        /*for(int i = 0; i < prices.size(); i++){
            for(int j = i; j < prices.size(); j++){
                int pricediff = prices[j] - prices[i];
                result = max(result, pricediff);

            }
        }
        return result;*/

        // Time complexity optimisation is required

        // This is a classic two pointer solution still 3ms Time Complexity// best time complexi

        
        int res = 0;
        int left = 0, n = prices.size(), right = 1;
        while (right < n) {
             int pricee = prices[right] - prices[left];
            if (prices[right] < prices[left]) {
                left = right;
            } else {
                
                res = max(res, pricee);
            }
            right++;
        }

        return res;



        //Can be solved with DP too
        /*int minBuy = prices[0];
        int maxProfit = 0;

        for(int p: prices){
            maxProfit = max(maxProfit, p - minBuy);
            minBuy = min(minBuy,p);
        }
        return maxProfit;*/
    }
};
