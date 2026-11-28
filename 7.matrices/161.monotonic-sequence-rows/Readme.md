Given an integer square matrix of order n, determine the line numbers (row numbers) where the elements in each row form a sequence, which can be either strictly increasing or strictly decreasing.

Input Format

The first line contains a single integer n, the order of the square matrix.

The next n lines each contain n integers, representing the matrix.

Constraints

1 ≤ n ≤ 100

-1000 ≤ Matrix[i][j] ≤ 1000

Output Format

Print the row numbers where the elements form a strictly increasing or strictly decreasing sequences, separated by spaces.

Sample Input 0

3
1 2 3
4 5 5
9 7 5
Sample Output 0

1 3
Sample Input 1

4
3 2 1 0
-1 0 1 2
5 6 7 8
-5 -2 0 3
Sample Output 1

1 2 3 4
Sample Input 2

3
5 3 3
1 2 3
2 0 1
Sample Output 2

2
