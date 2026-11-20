Given a matrix of size n × m, swap the row containing the element with the largest value with the row containing the element with the smallest value. It is assumed that these elements are unique.

Input Format

The first line contains two integers, n and m, separated by a space, indicating the number of rows and columns of the matrix.

The next n lines each contain m real numbers, representing the matrix.

Constraints

1 ≤ n, m ≤ 100

-1000 ≤ Matrix[i][j] ≤ 1000

Output Format

Print the matrix after swapping the rows.

Sample Input 0

3 4
5 2 9 4
8 1 7 3
6 10 11 12
Sample Output 0

5 2 9 4
6 10 11 12
8 1 7 3
Sample Input 1

2 3
-5 2 3
4 6 3
Sample Output 1

4 6 3
-5 2 3
Sample Input 2

4 2
7 14
1 25
2 30
2 4
Sample Output 2

7 14
2 30
1 25
2 4
