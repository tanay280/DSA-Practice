class Solution {
public:
    double minPrice(vector<int>& prices, vector<int>& discounts) 
    {
        sort(prices.begin(),prices.end(),greater<int>());
        sort(discounts.begin(),discounts.end(),greater<int>());
        int price_start = 0;
        int price_end = prices.size();
        int discounts_start = 0;
        int discounts_end = discounts.size();
        double ans = 0;
        double final_answer = 0.00;
        while(price_start < price_end && discounts_start < discounts_end)
            {
                final_answer = (prices[price_start] * (100.00-discounts[discounts_start]) / 100.00);
                ans = ans + final_answer;
                price_start ++;
                discounts_start++;
            }
        if(discounts.size() < prices.size())
        {
            price_start == discounts.size();
            while(price_start < price_end)
                {
                    ans = ans + prices[price_start];
                    price_start++;
                }
        }
        return ans;
    }
};