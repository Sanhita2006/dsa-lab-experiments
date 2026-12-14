#include<stdio.h>
#define max 50
int main()
{

    int a[max][max];
    int sparse[max][3];
    int k=1;

    int i,j,row,col;
    printf("Enter number of rows: ");
    scanf("%d", &row);
    printf("Enter the number of columns:");
    scanf("%d",&col);
    printf("Enter matrix elements: ");
    for(i=0;i<row;i++) {
        for(j=0;j<col;j++)
        {
            scanf("%d",&a[i][j]);
            if(a[i][j] != 0){
                sparse[k][0]=i;
                sparse[k][1]=j;
                sparse[k][2]=a[i][j];
                k++;
            }
        } 
    }

        sparse[k][0]= row;
        sparse[k][1]= col;
        sparse[k][2]= k-1;

        printf("\nOriginalmatrix:\n");
        for(i=0;i<row;i++)
        { for(j=0;j<col;j++){
        printf("%d",a[i][j]);}
        printf("\n"); }
        
        printf("\nSparse Matrix Form:\n");
        printf("ROW \t Column \t VALUE");
        for(i=0;i<k;i++){
            printf("%d \t %d \t %d",
            sparse[i][0],
            sparse[i][1],
            sparse[i][3]);
            printf("\n"); }
    return 0;
}
