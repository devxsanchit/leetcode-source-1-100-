// Best Time to Buy and Sell Stock (LeetCode121)
//Maximize profit by choosing one day to buy and another to sell

//complete code
#include <iostream>
#include <vector>
using namespace std;

int maxProfit(vector<int>& prices)
{
    int minPrice = prices[0];
    int maxProfit = 0;

    for(int i = 1; i < prices.size(); i++)
    {
        int profit = prices[i] - minPrice;

        if(profit > maxProfit)
            maxProfit = profit;

        if(prices[i] < minPrice)
            minPrice = prices[i];
    }

    return maxProfit;
}

int main()
{
    int n;

    cout << "Enter number of days: ";
    cin >> n;

    vector<int> prices(n);

    cout << "Enter prices: ";
    for(int i = 0; i < n; i++)
    {
        cin >> prices[i];
    }

    int result = maxProfit(prices);

    cout << "Maximum Profit: " << result << endl;

    return 0;
    
}







// for leatcode submission

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        
        int minPrice = prices[0];
        int maxProfit = 0;

        for(int i = 1; i < prices.size(); i++)
        {
            int profit = prices[i] - minPrice;

            if(profit > maxProfit)
                maxProfit = profit;

            if(prices[i] < minPrice)
                minPrice = prices[i];
        }

        return maxProfit;
    }
};