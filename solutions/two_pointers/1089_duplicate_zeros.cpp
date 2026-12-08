// ✅ Problem: Duplicate Zeros
// 🔗 Link: https://leetcode.com/problems/duplicate-zeros/description/
// 🗂 Topic: two_pointers
// ⏱ Time Complexity: O(n)
// 💾 Space Complexity: O(1)
// 🧠 Approach: two pointers

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        int n = arr.size();
        int zeros = 0;

        // Count zeros
        for (int i = 0; i < n; i++) {
            if (arr[i] == 0) {
                zeros++;
            }
        }

        // Two pointers
        int i = n - 1;
        int j = n + zeros - 1;

        // Traverse backwards
        while (i < j) {
            if (j < n) {
                arr[j] = arr[i];
            }

            if (arr[i] == 0) {
                j--;
                if (j < n) {
                    arr[j] = 0;
                }
            }

            i--;
            j--;
        }
    }
};


int main() {
    Solution sol;
    // Test cases
    return 0;
}
