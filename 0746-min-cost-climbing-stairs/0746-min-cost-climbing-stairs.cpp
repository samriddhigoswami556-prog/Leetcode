class Solution {
public:
    
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        int a = cost[0];
        int b = cost[1];
        if (n == 2)
            return min(a, b);
        int c = b;
        for (int i = 2; i < n; i++) {
            c = min(a + cost[i], b + cost[i]);
            a = b;
            b = c;
        }
        return min(a, b);
    }
};