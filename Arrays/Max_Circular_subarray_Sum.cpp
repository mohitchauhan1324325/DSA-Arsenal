/*
Max Circular Subarray Sum

Difficulty: Hard

You are given a circular array arr[] of integers, find the maximum possible sum
of a non-empty subarray. In a circular array, the subarray can start at the end
and wrap around to the beginning. Return the maximum non-empty subarray sum,
considering both non-wrapping and wrapping cases.

Examples:

Input: arr[] = [8, -8, 9, -9, 10, -11, 12]
Output: 22
Explanation: Starting from the last element of the array, i.e, 12, and moving in
a circular fashion, we have max subarray as 12, 8, -8, 9, -9, 10, which gives
maximum sum as 22.

Input: arr[] = [10, -3, -4, 7, 6, 5, -4, -1]
Output: 23
Explanation: Maximum sum of the circular subarray is 23. The subarray is [7, 6,
5, -4, -1, 10].

Input: arr[] = [5, -2, 3, 4]
Output: 12
Explanation: The
circular subarray [3, 4, 5] gives the maximum sum of 12.


Constraints:
0 ≤ arr.size() ≤ 105
-104 ≤ arr[i] ≤ 104


Expected Complexities
Time Complexity: O(n)
Auxiliary Space: O(1)


Topic Tags:
Arrays, Kadane

*/

class Solution {
public:
  int maxCircularSum(vector<int> &arr) {

    int n = arr.size();

    // Kadane for maximum subarray
    int currentMax = arr[0];
    int maxSum = arr[0];

    // Kadane for minimum subarray
    int currentMin = arr[0];
    int minSum = arr[0];

    int totalSum = arr[0];

    for (int i = 1; i < n; i++) {

      currentMax = max(arr[i], currentMax + arr[i]);
      maxSum = max(maxSum, currentMax);

      currentMin = min(arr[i], currentMin + arr[i]);
      minSum = min(minSum, currentMin);

      totalSum += arr[i];
    }

    // All elements are negative
    if (maxSum < 0)
      return maxSum;

    // Wrapping subarray
    int circularSum = totalSum - minSum;

    return max(maxSum, circularSum);
  }
};