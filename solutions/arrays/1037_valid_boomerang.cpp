// ✅ Problem: Valid Boomerang
// 🔗 Link: https://leetcode.com/problems/valid-boomerang/description/
// 🗂 Topic: arrays
// ⏱ Time Complexity: O(1)
// 💾 Space Complexity: O(1)
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


class Solution {
public:
    bool isBoomerang(vector<vector<int>>& points) {
        int x1 = points[0][0];
        int y1 = points[0][1];

        int x2 = points[1][0];
        int y2 = points[1][1];

        int x3 = points[2][0];
        int y3 = points[2][1];

        int crossProduct = (x2 - x1) * (y3 - y1)
                         - (y2 - y1) * (x3 - x1);

        return crossProduct != 0;
    }
};


int main() {
    Solution sol;
    // Test cases
    return 0;
}
