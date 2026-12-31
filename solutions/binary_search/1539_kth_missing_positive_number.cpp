// ✅ Problem: Kth Missing Positive Number
// 🔗 Link: https://leetcode.com/problems/kth-missing-positive-number/description/
// 🗂 Topic: binary_search
// ⏱ Time Complexity: O(Log n) where n is the size of the input array
// 💾 Space Complexity: O(1)
// 🧠 Approach: Binary Search

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {

        int low = 0;
        int high = arr.size() - 1;

        while (low <= high) {

            int mid = low + (high - low) / 2;

            // Count of missing numbers before arr[mid]
            int missing = arr[mid] - (mid + 1);

            if (missing < k) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return low + k;
    }
};


int main() {
    Solution sol;
    // Test cases
    return 0;
}
