// ✅ Problem: Min Cost Climbing Stairs
// 🔗 Link: https://leetcode.com/problems/min-cost-climbing-stairs/description/
// 🗂 Topic: dynamic_programming
// ⏱ Time Complexity: O(n)
// 💾 Space Complexity: O(n)
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();

        vector<int> dp(n + 1);

        dp[0] = cost[0];
        dp[1] = cost[1];

        for (int i = 2; i < n; i++) {
            dp[i] = cost[i] + min(dp[i - 1], dp[i - 2]);
        }

        dp[n] = min(dp[n - 1], dp[n - 2]);

        return dp[n];
    }
};


int main() {
    Solution sol;
    // Test cases
    return 0;
}
