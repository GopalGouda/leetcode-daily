// ✅ Problem: Minimum Time Visiting All Points
// 🔗 Link: https://leetcode.com/problems/minimum-time-visiting-all-points/description/
// 🗂 Topic: maths
// ⏱ Time Complexity: O(n)
// 💾 Space Complexity: O(1)
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minTimeToVisitAllPoints(vector<vector<int>>& points) {
        int totalTime = 0;

        for (int i = 1; i < points.size(); i++) {
            int dx = abs(points[i][0] - points[i - 1][0]);
            int dy = abs(points[i][1] - points[i - 1][1]);

            totalTime += max(dx, dy);
        }

        return totalTime;        
    }
};

int main() {
    Solution sol;
    // Test cases
    return 0;
}
