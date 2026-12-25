/*
Substrings with K Distinct

Difficulty: Medium

You are given a string s consisting of lowercase characters and an integer k,
You have to count all possible substrings that have exactly k distinct
characters.

Examples :

Input: s = "abc", k = 2
Output: 2
Explanation: Possible substrings are ["ab", "bc"]

Input: s = "aba", k = 2
Output: 3
Explanation: Possible substrings are ["ab", "ba", "aba"]

Input: s = "aa", k = 1
Output: 3
Explanation: Possible substrings are ["a", "a", "aa"]


Constraints:
1 ≤ s.size() ≤ 106
1 ≤ k ≤ 26


Expected Complexities
Time Complexity: O(n)
Auxiliary Space: O(1)


Topic Tags
sliding-window, two-pointer-algorithm, Strings, Dynamic Programming

*/

class Solution {
public:
  int atMost(string &s, int k) {
    // code here

    int n = s.length();
    int freq[26] = {0};
    int ans = 0;
    int left = 0;
    int distinct = 0;

    for (int right = 0; right < n; right++) {

      if (freq[s[right] - 'a'] == 0) {
        distinct++;
      }

      freq[s[right] - 'a']++;

      while (distinct > k) {

        freq[s[left] - 'a']--;

        if (freq[s[left] - 'a'] == 0) {
          distinct--;
        }

        left++;
      }

      ans += right - left + 1;
    }

    return ans;
  }

  int countSubstr(string s, int k) { 
    return atMost(s, k) - atMost(s, k - 1); 
}
};