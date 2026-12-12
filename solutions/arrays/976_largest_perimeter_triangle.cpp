// ✅ Problem: Largest Perimeter Triangle
// 🔗 Link: https://leetcode.com/problems/largest-perimeter-triangle/description/
// 🗂 Topic: arrays
// ⏱ Time Complexity: O(n log n)
// 💾 Space Complexity: O(1)
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        for (int i = nums.size() - 1; i >= 2; i--) {
            int a = nums[i];
            int b = nums[i - 1];
            int c = nums[i - 2];

            if (b + c > a) {
                return a + b + c;
            }
        }

        return 0;        
    }
};

int main() {
    Solution sol;
    // Test cases
    return 0;
}
