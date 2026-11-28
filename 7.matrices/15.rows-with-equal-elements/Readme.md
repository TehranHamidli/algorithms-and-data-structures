Given an integer square matrix of order n, find the line numbers (row numbers) where all elements within each row are equal to each other.

Input Format

The first line contains a single integer n, the order of the square matrix.

The next n lines each contain n integers, representing the matrix.

Constraints

1 ≤ n ≤ 100

-1000 ≤ Matrix[i][j] ≤ 1000

Output Format

Print the line numbers (row numbers) where all elements are equal to each other, separated by spaces.

Sample Input 0

3
2 2 2
4 4 4
1 1 1
Sample Output 0

1 2 3
Sample Input 1

4
0 0 0 0
3 3 3 3
1 1 1 1
2 2 2 2
Sample Output 1

1 2 3 4
Sample Input 2

2
5 5
3 2
Sample Output 2

1
