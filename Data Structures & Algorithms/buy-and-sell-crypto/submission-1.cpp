class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int price=INT_MAX;
        int maxProfit=0;
        for(int i=0;i<=prices.size()-1;i++){
            price=min(prices[i],price);
            int profit=prices[i]-price;
             maxProfit=max(maxProfit,profit);
        }
        return maxProfit;
    }
};
