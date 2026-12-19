// ✅ Problem: Consecutive Characters
// 🔗 Link: https://leetcode.com/problems/consecutive-characters/description/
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
    int maxPower(string s) {
        int count = 1;
        int maxPower = 1;

        for (int i = 1; i < s.length(); i++) {
            if (s[i] == s[i - 1]) {
                count++;
            } else {
                count = 1;
            }

            maxPower = max(maxPower, count);
        }

        return maxPower;        
    }
};

int main() {
    Solution sol;
    // Test cases
    return 0;
}
