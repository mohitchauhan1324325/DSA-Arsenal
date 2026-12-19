/*
0 - 1 Knapsack Problem

Difficulty: Medium

Given two arrays, val[] and wt[], where each element represents the value and
weight of an item respectively, and an integer W representing the maximum
capacity of the knapsack (the total weight it can hold).

Put the items into the knapsack such that the total value obtained is maximum
without exceeding the capacity W.

Note: You can either include an item completely or exclude it entirely —
fractional selection of items is not allowed. Each item is available only once.


Examples :

Input: W = 4, val[] = [1, 2, 3], wt[] = [4, 5, 1]
Output: 3
Explanation: Choose the last item, which weighs 1 unit and has a value of 3.

Input: W = 3, val[] = [1, 2, 3], wt[] = [4, 5, 6]
Output: 0
Explanation: Every item has a weight exceeding the knapsack's capacity (3).

Input: W = 5, val[] = [10, 40, 30, 50], wt[] = [5, 4, 2, 3]
Output: 80
Explanation: Choose the third item (value 30, weight 2) and the last item (value
50, weight 3) for a total value of 80.


Constraints:
1 ≤ W, val.size(), val[i], wt[i] ≤ 103
wt.size() = val.size()


Expected Complexities
Time Complexity: O (n * W)
Auxiliary Space: O (W)


Topic Tags
Dynamic Programming

*/


// Recursive solution
int knapsack(int W, vector<int> &wt, vector<int> &val, int n) {

  if (n == 0 || W == 0) {
    return 0;
  }

  if (wt[n - 1] > W) {
    return knapsack(W, wt, val, n - 1);
  }

  int take = val[n - 1] + knapsack(W - wt[n - 1], wt, val, n - 1);
  int notTake = knapsack(W, wt, val, n - 1);

  return max(take, notTake);
}


// Memoization (Top-Down)
int solve(int i, int W, vector<int> &wt, vector<int> &val,
          vector<vector<int>> &dp) {

  if (i == 0) {
    if (wt[0] <= W)
      return val[0];

    return 0;
  }

  if (dp[i][W] != -1)
    return dp[i][W];

  int notTake = solve(i - 1, W, wt, val, dp);

  int take = 0;

  if (wt[i] <= W) {
    take = val[i] + solve(i - 1, W - wt[i], wt, val, dp);
  }

  return dp[i][W] = max(take, notTake);
}


// Tabulation (Bottom-Up)
int knapsack(int W, vector<int> &wt, vector<int> &val, int n) {

  vector<vector<int>> dp(n, vector<int>(W + 1, 0));

  for (int w = wt[0]; w <= W; w++) {
    dp[0][w] = val[0];
  }

  for (int i = 1; i < n; i++) {

    for (int w = 0; w <= W; w++) {

      int notTake = dp[i - 1][w];

      int take = 0;

      if (wt[i] <= w) {
        take = val[i] + dp[i - 1][w - wt[i]];
      }

      dp[i][w] = max(take, notTake);
    }
  }

  return dp[n - 1][W];
}


// Space Optimization – 1D DP
int knapsack(int W, vector<int> &wt, vector<int> &val, int n) {

  vector<int> dp(W + 1, 0);

  for (int i = 0; i < n; i++) {

    for (int w = W; w >= wt[i]; w--) {

      dp[w] = max(dp[w], val[i] + dp[w - wt[i]]);
    }
  }

  return dp[W];
}