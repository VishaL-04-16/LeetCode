int maxProfit(int* prices, int pricesSize) {
    int min = prices[0], best = 0;

    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < min)
            min = prices[i];                 // cheaper day to buy
        else if (prices[i] - min > best)
            best = prices[i] - min;          // better profit
    }
    return best;
}