#include <stdio.h>

int main() {
    int m, n, i, j, a[100][100], flag = 1;

    printf("Enter no of rows, columns: ");
    scanf("%d %d", &m, &n);

    printf("Enter elements of matrix:\n");
    for (i = 0; i < m; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    if (m != n) {
        printf("Matrix must be square matrix\n");
        return 0;
    }

    for (i = 0; i < m; i++)
        for (j = i + 1; j < n; j++)
            if (a[i][j] != 0)
                flag = 0;

    if (flag)
        printf("Lower triangular matrix\n");
    else
        printf("Not a lower triangular matrix\n");

    return 0;
}