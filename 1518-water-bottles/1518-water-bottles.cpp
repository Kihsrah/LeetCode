class Solution {
public:
    int numWaterBottles(int numBottles, int numExchange) {
        int empty = numBottles;
        int drunk = numBottles;
        while (empty >= numExchange) {
            int newFull = empty / numExchange;
            int remEmpty = empty % numExchange;
            drunk += newFull;
            empty = remEmpty + newFull;
        }
        return drunk;
    }
};