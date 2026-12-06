// ✅ Problem: Reverse Only Letters
// 🔗 Link: https://leetcode.com/problems/reverse-only-letters/description/
// 🗂 Topic: two_pointer
// ⏱ Time Complexity: O(n)
// 💾 Space Complexity: O(1)
// 🧠 Approach: 

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    string reverseOnlyLetters(string s) {
        int left = 0;
        int right = s.length() - 1;

        while (left < right) {

            if (!isalpha(s[left])) {
                left++;
            }
            else if (!isalpha(s[right])) {
                right--;
            }
            else {
                swap(s[left], s[right]);
                left++;
                right--;
            }
        }

        return s;        
    }
};

int main() {
    Solution sol;
    // Test cases
    return 0;
}
