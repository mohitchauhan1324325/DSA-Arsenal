/*
Longest Palindromic Substring

Medium

Given a string s, return the longest palindromic substring in s.


Example 1:

Input: s = "babad"
Output: "bab"
Explanation: "aba" is also a valid answer.
Example 2:

Input: s = "cbbd"
Output: "bb"


Constraints:
1 <= s.length <= 1000
s consist of only digits and English letters.


Topics
Two Pointers, String, Dynamic Programming, Manacher


Optimized complexity:
- TC: O(n^2)
- SC: O(1) auxiliary space (excluding the output string)

*/

class Solution {
public:
  pair<int, int> expand(string &s, int left, int right) {

    while (left >= 0 && right < s.size() && s[left] == s[right]) {
      left--;
      right++;
    }

    return {left + 1, right - left - 1};
  }

  string longestPalindrome(string s) {

    int n = s.size();
    int start = 0, maxLen = 0;

    for (int i = 0; i < n; i++) {

      auto odd = expand(s, i, i);
      auto even = expand(s, i, i + 1);

      if (odd.second > maxLen) {
        start = odd.first;
        maxLen = odd.second;
      }

      if (even.second > maxLen) {
        start = even.first;
        maxLen = even.second;
      }
    }

    return s.substr(start, maxLen);
  }
};
