// ✅ Problem: Day of the Week
// 🔗 Link: https://leetcode.com/problems/day-of-the-week/description/
// 🗂 Topic: maths
// ⏱ Time Complexity: O(n) where n is the number of years from 1971 to the given year
// 💾 Space Complexity: O(1)
// 🧠 Approach: Calculate the total number of days since Jan 1, 1971 and use modular arithmetic to find the day of the week.

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


class Solution {
public:
    bool isLeapYear(int year) {
        return (year % 400 == 0) ||
               (year % 4 == 0 && year % 100 != 0);
    }

    string dayOfTheWeek(int day, int month, int year) {

        string week[] = {
            "Sunday", "Monday", "Tuesday",
            "Wednesday", "Thursday",
            "Friday", "Saturday"
        };

        int days[] = {
            31, 28, 31, 30, 31, 30,
            31, 31, 30, 31, 30, 31
        };

        int totalDays = 0;

        // Count days in previous years
        for (int y = 1971; y < year; y++) {
            totalDays += 365;

            if (isLeapYear(y)) {
                totalDays++;
            }
        }

        // Count days in previous months
        for (int m = 0; m < month - 1; m++) {
            totalDays += days[m];
        }

        // Add leap day if applicable
        if (month > 2 && isLeapYear(year)) {
            totalDays++;
        }

        // Add days in current month
        totalDays += day - 1;

        // Jan 1, 1971 was Friday (index 5)
        return week[(totalDays + 5) % 7];
    }
};


int main() {
    Solution sol;
    // Test cases
    return 0;
}
