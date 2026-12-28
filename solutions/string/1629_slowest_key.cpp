// ✅ Problem: Slowest Key
// 🔗 Link: https://leetcode.com/problems/slowest-key/description/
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
    char slowestKey(vector<int>& releaseTimes, string keysPressed) {
        int maxDuration = releaseTimes[0];
        char ans = keysPressed[0];

        for (int i = 1; i < releaseTimes.size(); i++) {
            int duration = releaseTimes[i] - releaseTimes[i - 1];

            if (duration > maxDuration) {
                maxDuration = duration;
                ans = keysPressed[i];
            }
            else if (duration == maxDuration && keysPressed[i] > ans) {
                ans = keysPressed[i];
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
