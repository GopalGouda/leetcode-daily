// ✅ Problem: Thousand Separator
// 🔗 Link: https://leetcode.com/problems/thousand-separator/description/
// 🗂 Topic: string
// ⏱ Time Complexity: O(log n)
// 💾 Space Complexity: O(log n)
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    string thousandSeparator(int n) {
        string s = to_string(n);
        string ans = "";
        int count = 0;

        for (int i = s.length() - 1; i >= 0; i--) {
            ans += s[i];
            count++;

            if (count == 3 && i != 0) {
                ans += '.';
                count = 0;
            }
        }

        reverse(ans.begin(), ans.end());

        return ans;        
    }
};

int main() {
    Solution sol;
    // Test cases
    return 0;
}