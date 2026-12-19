/*

Number of Valid Parentheses Expressions

Given an integer n, find the number of valid parentheses expressions of length
n.

Examples :

Input: n = 2
Output: 1
Explanation: There is only one possible valid expression of length 2, "()"

Input: n = 4
Output: 2
Explanation: Possible valid expression of length 4 are "(())" and "()()"

Input: n = 6
Output: 5
Explanation: Possible valid expressions are "((()))", "()(())", "()()()",
"(())()" and "(()())"

*/

/*

[Naive Approach] Using recursion - O(2n) Time and O(n) Space

Breakdown:

For a valid parentheses string, the number of opening brackets (is always equal
to the number of closing brackets). This immediately implies that if n is odd,
it is impossible to form a valid arrangement, because parentheses come in pairs.

Do we really need to generate the entire string like "(())" ?

To count the number of valid parentheses, it is enough to keep track of the
number of opening and closing brackets left to place. We don’t care about the
exact string unless we want to print all arrangements—just the counts are enough
to ensure validity.

The idea is to place the opening and closing brackets while maintaining
validity. At each step, we can either place an opening bracket (if any are left)
or a closing bracket (only if the number of remaining closing brackets is
greater than the number of remaining opening brackets). This ensures that the
partially formed string is always valid, and by recursively exploring these
choices and count all possible valid arrangements.

*/

#include <iostream>
using namespace std;

// Recursive function to count the valid ways
int countValid(int open, int close) {

  // Invalid case
  if (close < open)
    return 0;

  if (!open)
    return 1;

  return countValid(open - 1, close) + countValid(open, close - 1);
}

// Function to count valid parentheses
// arrangements of length n
int findWays(int n) {

  // If n is odd, no valid arrangements possible
  if (n % 2 == 1)
    return 0;
  return countValid(n / 2, n / 2);
}

int main() {
  int n = 6;
  int res = findWays(n);
  cout << res << endl;
  return 0;
}

/*

[Expected Approach] Using Dynamic Programming (Catalan Numbers) - O(n) Time and
O(1) Space 

If n is odd, it is impossible to form valid parentheses because
parentheses always come in pairs. If n is even, there are n/2 pairs of
parentheses so the problem reduces to arranging these n/2 pairs in all possible
valid ways.

The idea is to use Catalan number to find the number of ways to arrange n/2
pairs of parentheses so that the resulting sequence is valid.

The nth Catalan number can be calculated using the formula:

Cₙ = 1/(n+1) × (2n choose n) = (2n)! / ((n+1)! × n!)

*/

#include <iostream>
using namespace std;

// function to find of Binomial Coefficient C(n, k)
int binomialCoeff(int n, int k) {
  int res = 1;

  // Since C(n, k) = C(n, n-k)
  if (k > n - k)
    k = n - k;

  for (int i = 0; i < k; ++i) {
    res *= (n - i);
    res /= (i + 1);
  }

  return res;
}

// A Binomial coefficient based function to
// find nth catalan number in O(n) time
int catalan(int n) {

  // Calculate value of 2nCn
  int c = binomialCoeff(2 * n, n);

  // return 2nCn/(n+1)
  return c / (n + 1);
}

// Function to find possible ways
int findWays(int n) {
  if (n & 1)
    return 0;
  return catalan(n / 2);
}

int main() {
  int n = 6;
  cout << findWays(n);
  return 0;
}
