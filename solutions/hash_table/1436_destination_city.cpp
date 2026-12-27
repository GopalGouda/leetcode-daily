// ✅ Problem: Destination City
// 🔗 Link: https://leetcode.com/problems/destination-city/description/
// 🗂 Topic: hash_table
// ⏱ Time Complexity: O(n)
// 💾 Space Complexity: O(n)
// 🧠 Approach: Use a hash set to store all starting cities. Then, iterate through the paths again to find the city that is not in the starting cities set, which will be the destination city.

#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
        unordered_set<string> startCities;

        // Store all starting cities
        for (auto& path : paths) {
            startCities.insert(path[0]);
        }

        // Find the destination city
        for (auto& path : paths) {
            if (startCities.find(path[1]) == startCities.end()) {
                return path[1];
            }
        }

        return "";        
    }
};

int main() {
    Solution sol;
    // Test cases
    return 0;
}
