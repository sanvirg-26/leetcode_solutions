#include <string>
using namespace std;

class Solution {
public:
    string longestPalindrome(string s) {
        int bestStart = 0;
        int bestLength = 1;

        for (int center = 0; center < s.size(); ++center) {
            expand(s, center, center, bestStart, bestLength);     // Odd length
            expand(s, center, center + 1, bestStart, bestLength); // Even length
        }

        return s.substr(bestStart, bestLength);
    }

private:
    void expand(const string& s, int left, int right,
                int& bestStart, int& bestLength) {
        while (left >= 0 && right < s.size() && s[left] == s[right]) {
            int length = right - left + 1;
            if (length > bestLength) {
                bestStart = left;
                bestLength = length;
            }
            --left;
            ++right;
        }
    }
};
