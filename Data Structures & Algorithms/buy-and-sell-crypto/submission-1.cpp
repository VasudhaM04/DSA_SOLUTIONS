class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int result = 0;
        //best time to buy and sell the stock
        //profit or 0---> cannot be a loss
        //also a future day prev one not considered
        //Start with the brute force ---> the first approach
        for(int i = 0; i < prices.size(); i++){
            for(int j = i; j < prices.size(); j++){
                int pricediff = prices[j] - prices[i];
                result = max(result, pricediff);
     
            }
        }




        return result;
    }
};
