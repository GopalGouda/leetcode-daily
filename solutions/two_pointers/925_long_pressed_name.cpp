// ✅ Problem: Long Pressed Name
// 🔗 Link: https://leetcode.com/problems/long-pressed-name/description/
// 🗂 Topic: two_pointers
// ⏱ Time Complexity: O(N+M)
// 💾 Space Complexity: O(1)
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool isLongPressedName(string name, string typed) {
        int i = 0, j = 0;

        while (j < typed.size()) {
            if (i < name.size() && name[i] == typed[j]) {
                i++;
            }
            else if (j > 0 && typed[j] == typed[j - 1]) {
                // Long pressed character
            }
            else {
                return false;
            }

            j++;
        }

        return i == name.size();        
    }
};

int main() {
    Solution sol;
    // Test cases
    return 0;
}
