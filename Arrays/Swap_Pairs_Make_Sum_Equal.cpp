/*
Swap Pairs Make Sum Equal

Difficulty: Medium

Given two arrays of integers a[] and b[], the task is to check if a pair of
values (one value from each array) exists such that swapping the elements of the
pair will make the sum of two arrays equal.


Examples :

Input: a[] = [4, 1, 2, 1, 1, 2], b[] = [3, 6, 3, 3]
Output: true
Explanation: Sum of elements in a[] = 11, Sum of elements in b[] = 15, To get
same sum from both arrays, we can swap following values: 1 from a[] and 3 from
b[]

Input: a[] = [5, 7, 4, 6], b[] = [1, 2, 3, 8]
Output: true
Explanation: We can swap 6 from array a[] and 2 from array b[]

Input: a[] = [3, 3], b[] = [6, 5, 6, 6]
Output: false


Constraints:
1 ≤ a.size(), b.size() ≤ 106
1 ≤ a[i], b[i] ≤ 103


Expected Complexities
Time Complexity: O(n * log n)
Auxiliary Space: O(1)


Topic Tags
Arrays, Hash

*/

class Solution {
public:
  bool findSwapValues(vector<int> &a, vector<int> &b) {
    // code here
    long long sumA = 0;

    for (int i : a) {
      sumA += i;
    }

    long long sumB = 0;
    for (int i : b) {
      sumB += i;
    }

    long long diff = sumA - sumB;

    if (diff % 2 != 0) {
      return false;
    }

    unordered_set<int> st;

    for (int x : b) {
      st.insert(x);
    }

    for (int x : a) {

      long long y = x - diff / 2;

      if (st.count(y)) {
        return true;
      }
    }

    return false;
  }
};