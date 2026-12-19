class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int currentSum = 0;
        int totalSum = 0;
        int start = 0;

        for(int i = 0; i < gas.size(); i++) {
            int diff = gas[i] - cost[i];
            currentSum += diff;
            totalSum += diff;

            if(currentSum < 0) {
                currentSum = 0;
                start = i + 1;
            }
        }
        if(totalSum < 0)
            return -1;
        return start;
    }
};