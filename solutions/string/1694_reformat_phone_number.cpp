// ✅ Problem: Reformat Phone Number
// 🔗 Link: https://leetcode.com/problems/reformat-phone-number/description/
// 🗂 Topic: string
// ⏱ Time Complexity: O(n)
// 💾 Space Complexity: O(n)
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


class Solution {
public:
    string reformatNumber(string number) {
        string digits = "";

        // Step 1: Remove spaces and dashes
        for (char ch : number) {
            if (ch >= '0' && ch <= '9') {
                digits += ch;
            }
        }

        string ans = "";
        int i = 0;
        int n = digits.size();

        // Step 2: Group digits in blocks of 3
        while (n - i > 4) {
            ans += digits.substr(i, 3);
            ans += "-";
            i += 3;
        }

        // Step 3: Handle remaining digits
        int remaining = n - i;

        if (remaining == 4) {
            ans += digits.substr(i, 2);
            ans += "-";
            ans += digits.substr(i + 2, 2);
        }
        else if (remaining > 0) {
            ans += digits.substr(i);
        }

        return ans;
    }
};


int main() {
    Solution sol;
    // Test cases
    return 0;
}
