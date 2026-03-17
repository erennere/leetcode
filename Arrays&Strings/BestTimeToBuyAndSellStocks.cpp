#include <vector>
#include <iostream>
#include <algorithm>
// Problem: BestTimeToBuyAndSellStocks
// Description: LeetCode-style solution for 'BestTimeToBuyAndSellStocks'.
// Approach: Uses standard C++ STL and linear iteration.
// Complexity: Typically O(N) time and O(N) space (depends on problem).


// Function: BestTimeToBuyAndSellStocks
// This function implements the solution described above, using the approach in the file header.

    std::pair<int, int> maxProfit(const std::vector<int>& prices) {
    int N = prices.size();
    if (N < 2) return {-1, -1};

    int min_index = 0;
    int min_price = prices[0];

    int best_buy = 0;
    int best_sell = 0;
    int maxprof = 0;

    for (int i = 1; i < N; i++) {
        if (prices[i] - min_price > maxprof) {
            maxprof = prices[i] - min_price;
            best_buy = min_index;
            best_sell = i;
        }
        if (prices[i] < min_price) {
            min_price = prices[i];
            min_index = i;
        }
    }
    return {best_buy, best_sell};
}

int main(){
// Function: main
// This function implements the solution by linear iteration.
// The algorithm works by [detailed steps based on approach].
    std::vector<int> prices{7,1,5,3,6,4};
    //prices = {2, 15, 1, 20};
    //prices = {2, 15, 1, 9};
    auto pairs = maxProfit(prices);
    std::cout << pairs.first << ", " << pairs.second << std::endl;

    auto pairs_ = maxProfit({});
    std::cout << pairs_.first << ", " << pairs_.second << std::endl;
    return 0;
}




