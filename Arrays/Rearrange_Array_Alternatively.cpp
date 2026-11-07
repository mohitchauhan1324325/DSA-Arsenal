/*
Rearrange Array Alternately

Difficulty: Medium

Given an array of non-negative integers. Your task is to rearrange the array
elements alternatively i.e. first element should be the max value, the second
should be the min value, the third should be the second max, the fourth should
be the second min, and so on.

Note: Modify the original array itself. You do not have to return anything.


Examples:

Input: arr[] = [1, 2, 3, 4, 5, 6]
Output: [6, 1, 5, 2, 4, 3]
Explanation: Max element = 6, min = 1, second max = 5, second min = 2, and so
on... The modified array is: [6, 1, 5, 2, 4, 3]

Input: arr[]= [10, 20, 30, 40,
50, 60, 70, 80, 90, 100, 110] Output: [110, 10, 100, 20, 90, 30, 80, 40, 70, 50,
60] Explanation: Max element = 110, min = 10, second max = 100, second min = 20,
and so on... Modified array is : [110, 10, 100, 20, 90, 30, 80, 40, 70, 50, 60]

Input: arr[]= [1]
Output: [1]


Constraints:
1 ≤ arr.size() ≤ 106
0 ≤ arr[i] ≤ 106


Expected Complexities
Time Complexity: O(n log n)
Auxiliary Space: O(1)


Topic Tags
Arrays

*/

class Solution {
public:
  void rearrange(vector<int> &arr) {

    sort(arr.begin(), arr.end());

    int n = arr.size();

    int maxIdx = n - 1;
    int minIdx = 0;
    int maxVal = arr[n - 1] + 1;

    for (int i = 0; i < n; i++) {

      if (i % 2 == 0) {
        arr[i] += (arr[maxIdx] % maxVal) * maxVal;
        maxIdx--;
      } else {
        arr[i] += (arr[minIdx] % maxVal) * maxVal;
        minIdx++;
      }
    }

    for (int i = 0; i < n; i++) {
      arr[i] /= maxVal;
    }
  }
};
