#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int maxProfit(vector<int> &prices)
{
    int maxProfit = 0, minPrice = INT_MAX;
    for (int i = 0; i < prices.size(); i++)
    {
        minPrice=min(prices[i],minPrice);
        int profit=prices[i] - minPrice;
        maxProfit=max(profit,maxProfit);
    }
    return maxProfit;
}



int main()
{
    vector<int> arr = {7, 1, 5, 3, 6, 4};
    cout << maxProfit(arr);
}