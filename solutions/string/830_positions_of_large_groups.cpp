// ✅ Problem: Positions of Large Groups
// 🔗 Link: https://leetcode.com/problems/positions-of-large-groups/description/
// 🗂 Topic: string
// ⏱ Time Complexity: O(n)
// 💾 Space Complexity: O(1)
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> largeGroupPositions(string s) {
        vector<vector<int>> ans;

        int n = s.length();
        int i = 0;

        while (i < n) {
            int j = i;

            // Find consecutive same characters
            while (j < n && s[j] == s[i]) {
                j++;
            }

            // Check if group size is >= 3
            if (j - i >= 3) {
                ans.push_back({i, j - 1});
            }

            // Move to next group
            i = j;
        }

        return ans;        
    }
};

int main() {
    Solution sol;
    // Test cases
    return 0;
}
