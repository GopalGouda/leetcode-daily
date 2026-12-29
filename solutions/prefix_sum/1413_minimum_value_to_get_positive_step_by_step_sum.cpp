// ✅ Problem: Minimum Value to Get Positive Step by Step Sum
// 🔗 Link: https://leetcode.com/problems/minimum-value-to-get-positive-step-by-step-sum/description/
// 🗂 Topic: prefix_sum
// ⏱ Time Complexity: O(n)
// 💾 Space Complexity: O(1)
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minStartValue(vector<int>& nums) {
        int sum = 0;
        int minSum = 0;

        for (int num : nums) {
            sum += num;
            minSum = min(minSum, sum);
        }

        return 1 - minSum;        
    }
};

int main() {
    Solution sol;
    // Test cases
    return 0;
}
