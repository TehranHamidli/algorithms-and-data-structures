Given an integer square matrix of order n, find the line numbers (row numbers) whose elements are all zeros.

Input Format

The first line contains a single integer n, the order of the square matrix.

The next n lines each contain n integers, representing the matrix.

Constraints

1 ≤ n ≤ 100

-1000 ≤ Matrix[i][j] ≤ 1000

Output Format

Print the line numbers (row numbers) whose elements are all zeros, separated by spaces.

Sample Input 0

3
0 0 0
0 1 0
0 0 0
Sample Output 0

1 3
Sample Input 1

4
0 0 0 0
0 0 0 1
0 0 0 0
0 0 0 0
Sample Output 1

1 3 4
Sample Input 2

2
2 0
0 0
Sample Output 2

2
