// ✅ Problem: Count Odd Numbers in an Interval Range
// 🔗 Link: https://leetcode.com/problems/count-odd-numbers-in-an-interval-range/description/
// 🗂 Topic: maths
// ⏱ Time Complexity: O(1)
// 💾 Space Complexity: O(1)
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int countOdds(int low, int high) {
        return (high + 1) / 2 - low / 2;
    }
};

int main() {
    Solution sol;
    // Test cases
    return 0;
}
