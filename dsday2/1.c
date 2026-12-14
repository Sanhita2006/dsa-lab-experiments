#include <stdio.h>
int main()
{
    int a[50][50];
    int sparse[100][3];
    int row, col;
    int i, j, k = 1;
    printf("Enter number of rows: ");
    scanf("%d", &row);
    printf("Enter number of column: ");
    scanf("%d", &col);
    printf("Enter matrix elements: \n");
    for (i = 0; i < row; i++){
        for (j = 0; i < col; j++){
            scanf("%d", &a[i][j]);
            if (a[i][j] != 0)
            {
                sparse[k][0] = i;
                sparse[k][1] = j;
                sparse[k][2] = a[i][j];
                k++;
            }
        }
    }
    sparse[k][0] = row;
    sparse[k][1] = col;
    sparse[k][2] = k - 1;

    printf(" Original matrix: \n");
    for (int i = 0; i < row; i++){
        for (int j = 0; i < col; j++){
            printf("%d\t", a[i][j]);
        }
    }
    printf("\n");
    printf("\n Sparse Matrix form : \n");
    printf("\nrow\tColumn\tvalue\t");
    for (int i = 0; i < k; i++)
        printf("%d\t%d\t%d\n", sparse[i][0], sparse[i][1], sparse[i][2]);
    return 0;
}
