class Solution {
public:
    int numWaterBottles(int numBottles, int numExchange) {
        int sum = numBottles;
        //int empty = numBottles;

        while(numBottles >= numExchange){
            int newBottles = numBottles / numExchange;
            sum += newBottles;
            numBottles = numBottles % numExchange + newBottles;
        }

        return sum;
    }
};