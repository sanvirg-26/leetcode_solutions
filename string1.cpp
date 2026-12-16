#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> lastSeen(256, -1);
        int start = 0;
        int longest = 0;

        for (int i = 0; i < s.size(); ++i) {
            unsigned char c = s[i];

            if (lastSeen[c] >= start) {
                start = lastSeen[c] + 1;
            }

            lastSeen[c] = i;
            longest = max(longest, i - start + 1);
        }

        return longest;
    }
};
