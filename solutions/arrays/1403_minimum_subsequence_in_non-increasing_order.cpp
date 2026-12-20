// ✅ Problem: Minimum Subsequence in Non-Increasing Order
// 🔗 Link: https://leetcode.com/problems/minimum-subsequence-in-non-increasing-order/description/
// 🗂 Topic: arrays
// ⏱ Time Complexity: O(n log n)
// 💾 Space Complexity: O(n)
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> minSubsequence(vector<int>& nums) {
        // Sort in descending order
        sort(nums.begin(), nums.end(), greater<int>());

        int totalSum = 0;

        for (int num : nums) {
            totalSum += num;
        }

        vector<int> ans;
        int selectedSum = 0;

        // Pick largest elements first
        for (int num : nums) {

            selectedSum += num;
            ans.push_back(num);

            // Check strict greater condition
            if (selectedSum > totalSum - selectedSum) {
                break;
            }
        }

        return ans;        
    }
};

int main() {
    Solution sol;
    // Test cases
    return 0;
}
