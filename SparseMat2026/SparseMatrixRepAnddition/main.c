#include <stdio.h>

#define MAX 20

/* Function declarations */
void readSparse(int S[][3]);
void displaySparse(int S[][3]);
void addSparse(int A[][3], int B[][3], int C[][3]);

int main(void)
{
    int A[MAX][3], B[MAX][3], C[MAX][3];

    /* Read first matrix */
    printf("Enter first sparse matrix:\n");
    readSparse(A);

    /* Read second matrix */
    printf("\nEnter second sparse matrix:\n");
    readSparse(B);

    /* Check dimensions */
    if (A[0][0] != B[0][0] ||
        A[0][1] != B[0][1])
    {
        printf("\nMatrices have different dimensions.\n");
        printf("Addition is not possible.\n");

        return 1;
    }

    /* Add the two sparse matrices */
    addSparse(A, B, C);

    /* Display first matrix */
    printf("\nFirst Sparse Matrix (Triplet Form):\n");
    displaySparse(A);

    /* Display second matrix */
    printf("\nSecond Sparse Matrix (Triplet Form):\n");
    displaySparse(B);

    /* Display result */
    printf("\nResult of A + B:\n");
    displaySparse(C);

    return 0;
}


/*
 * Function: readSparse()
 * ----------------------
 * Reads a dense matrix from the user and
 * converts it into triplet representation.
 *
 * S[0] = header = {rows, columns, non-zero count}
 * S[i] = {row, column, value}
 */
void readSparse(int S[][3])
{
    int rows, cols;
    int i, j;
    int value;
    int k = 0;

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    /* Store number of rows and columns */
    S[0][0] = rows;
    S[0][1] = cols;

    printf("Enter matrix elements:\n");

    /*
     * Read the complete matrix.
     * Store only non-zero elements.
     */
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &value);

            if (value != 0)
            {
                k++;

                S[k][0] = i;       /* Row */
                S[k][1] = j;       /* Column */
                S[k][2] = value;   /* Value */
            }
        }
    }

    /* Store number of non-zero elements */
    S[0][2] = k;
}


/*
 * Function: displaySparse()
 * -------------------------
 * Displays a sparse matrix in triplet form.
 */
void displaySparse(int S[][3])
{
    int i;

    printf("\n");
    printf("Row\tCol\tValue\n");
    printf("----------------------\n");

    /*
     * Row 0 is the header.
     * Remaining rows contain non-zero elements.
     */
    for (i = 0; i <= S[0][2]; i++)
    {
        printf("%d\t%d\t%d\n",
               S[i][0],
               S[i][1],
               S[i][2]);
    }
}


/*
 * Function: addSparse()
 * ---------------------
 * Adds two sparse matrices represented
 * using triplet form.
 *
 * The triplet records are already sorted
 * in row-major order because readSparse()
 * scans the matrix from left to right and
 * top to bottom.
 */
void addSparse(int A[][3], int B[][3], int C[][3])
{
    int i = 1;      /* Pointer to A */
    int j = 1;      /* Pointer to B */
    int k = 1;      /* Pointer to C */

    int aTerms = A[0][2];
    int bTerms = B[0][2];

    /*
     * Store dimensions in result header.
     */
    C[0][0] = A[0][0];
    C[0][1] = A[0][1];

    /*
     * Compare elements of A and B
     * while both have remaining elements.
     */
    while (i <= aTerms && j <= bTerms)
    {
        /*
         * Case 1:
         * A has the smaller position.
         *
         * Compare row first.
         * If rows are equal, compare columns.
         */
        if (A[i][0] < B[j][0] ||
            (A[i][0] == B[j][0] &&
             A[i][1] < B[j][1]))
        {
            C[k][0] = A[i][0];
            C[k][1] = A[i][1];
            C[k][2] = A[i][2];

            i++;
            k++;
        }

        /*
         * Case 2:
         * B has the smaller position.
         */
        else if (B[j][0] < A[i][0] ||
                 (B[j][0] == A[i][0] &&
                  B[j][1] < A[i][1]))
        {
            C[k][0] = B[j][0];
            C[k][1] = B[j][1];
            C[k][2] = B[j][2];

            j++;
            k++;
        }

        /*
         * Case 3:
         * Both elements have the same
         * row and column.
         */
        else
        {
            int sum;

            sum = A[i][2] + B[j][2];

            /*
             * Do not store zero.
             * Example:
             * 8 + (-8) = 0
             */
            if (sum != 0)
            {
                C[k][0] = A[i][0];
                C[k][1] = A[i][1];
                C[k][2] = sum;

                k++;
            }

            /*
             * Both records have been processed.
             */
            i++;
            j++;
        }
    }

    /*
     * Copy remaining elements of A.
     */
    while (i <= aTerms)
    {
        C[k][0] = A[i][0];
        C[k][1] = A[i][1];
        C[k][2] = A[i][2];

        i++;
        k++;
    }

    /*
     * Copy remaining elements of B.
     */
    while (j <= bTerms)
    {
        C[k][0] = B[j][0];
        C[k][1] = B[j][1];
        C[k][2] = B[j][2];

        j++;
        k++;
    }

    /*
     * Store the number of non-zero
     * elements in the result.
     */
    C[0][2] = k - 1;
}
