#include <stdio.h>
#include <stdlib.h>
double** multiPlyMatrix(double**,double**,int r1,int c1,int r2,int c2);
void freeMemory(double**,int rows);
int main()
{
	double** matrix1;
        double** matrix2;
	double** result;
        int rows,cols,rows2,cols2,r=0,c=0;
	printf("*** Matrix Multiplication ***\n");
	printf("Matrix 1 -->:\n");
	printf("Enter no. of rows:");
	scanf("%d",&rows);
	printf("Enter no. of columns:");
        scanf("%d",&cols);
	//allocate 1st dimension
	matrix1=(double**)malloc(rows*sizeof(double*));
	printf("\nEnter First Matrix Of %d * %d (Allowed floating values)\n" ,rows,cols);
    for (r = 0; r < rows; r++) {
		matrix1[r]=(double*)malloc(cols*sizeof(double));
        for (c = 0; c < cols; c++) {
			scanf("%lf",&matrix1[r][c]);
        }
    }
	printf("\nMatrix 2 -->:\n");
	printf("Enter no. of rows:");
	scanf("%d",&rows2);
	printf("Enter no. of columns:");
    scanf("%d",&cols2);
	matrix2=(double**)malloc(rows2*sizeof(double*));
    printf("\nEnter Second Matrix Of %d * %d (Allowed floating values)\n" ,rows2,cols2);
    for (r = 0; r < rows2; r++) {
		matrix2[r]=(double*)malloc(cols2*sizeof(double));
        for (c = 0; c < cols2; c++) {
			scanf("%lf",&matrix2[r][c]);
        }
    }

	result=multiPlyMatrix(matrix1,matrix2,rows,cols,rows2,cols2);
	printf("Multiplication of matrix:\n");
    for (r = 0; r < rows; r++) {
        printf("| ");
        for (c = 0; c < cols2; c++) {
            printf("%lf ",result[r][c]);
        }
      printf("|\n");
    }
	freeMemory(matrix1,rows);
	freeMemory(matrix2,rows2);
	freeMemory(result,rows);
    return 0;
}
double** multiPlyMatrix(double** matrix1, double** matrix2,int r1,int c1,int r2,int c2) {
	double** multiplication=(double**)malloc(r1*sizeof(double*));
    if (c1 == r2) {
        for (int row = 0; row < r1; row++) {
			multiplication[row]=(double*)malloc(c2*sizeof(double));
			/**
			 * Iterate column index of second matrix
			 */
			for (int colIndex = 0; colIndex <c2; colIndex++) {
				/**
				 * Iterate rows index of second matrix
				 */
				for (int col = 0; col <r2; col++) {
					multiplication[row][colIndex] = multiplication[row][colIndex] + matrix1[row][col] * matrix2[col][colIndex];
				}
			}
        }
    } else {
        printf("Multiplication not Possible; required columns of first matrix equals to the rows of second matrix.");
    }
	return multiplication;
}
void freeMemory(double** array,int rows){
	if(array){
		for(int i=0;i<rows;i++){
			if(array[i]){
				free(array[i]);
			}
		}
		free(array);
	}
}
