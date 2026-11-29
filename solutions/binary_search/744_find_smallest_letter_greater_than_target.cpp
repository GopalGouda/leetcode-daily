// ✅ Problem: Find Smallest Letter Greater Than Target
// 🔗 Link: https://leetcode.com/problems/find-smallest-letter-greater-than-target/description/
// 🗂 Topic: binary_search
// ⏱ Time Complexity: O(log n)
// 💾 Space Complexity: O(1)
// 🧠 Approach: Binary Search

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        int left = 0;
        int right = letters.size() - 1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (letters[mid] <= target) {
                left = mid + 1;
            }
            else {
                right = mid - 1;
            }
        }

        return letters[left % letters.size()];
    }
};


int main() {
    Solution sol;
    // Test cases
    return 0;
}
