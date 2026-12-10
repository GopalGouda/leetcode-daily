// ✅ Problem: Distance Between Bus Stops
// 🔗 Link: https://leetcode.com/problems/distance-between-bus-stops/description/
// 🗂 Topic: array
// ⏱ Time Complexity: O(n)
// 💾 Space Complexity: O(1)
// 🧠 Approach: Calculate the total distance and then calculate the distance in both directions.

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int distanceBetweenBusStops(vector<int>& distance, int start, int destination) {
        int total = 0;
        int clockwise = 0;

        for (int d : distance) {
            total += d;
        }

        int i = start;

        while (i != destination) {
            clockwise += distance[i];
            i = (i + 1) % distance.size();
        }

        int counterClockwise = total - clockwise;

        return min(clockwise, counterClockwise);        
    }
};

int main() {
    Solution sol;
    // Test cases
    return 0;
}
