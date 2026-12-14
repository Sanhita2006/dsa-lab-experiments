#include<stdio.h>
#include<malloc.h>

#define AXIS_X 3
#define AXIS_Y 4
#define AXIS_Z 5

int main()
{
	int ***p,i,j,k,count=0;

	// Allocating three dimensional dynamic array
	p=(int ***) malloc(AXIS_X * sizeof(int ***));

	for(i=0;  i<AXIS_X;  i++)
	{
		p[i]=(int **)malloc(AXIS_Y * sizeof(int *));

		for(j=0;  j<AXIS_Y;  j++)
		{
			p[i][j]=(int *)malloc(AXIS_Z * sizeof(int));
		}
	}

	// Accessing three dimensional array
	for(k=0;  k<AXIS_Z;  k++)
	{
		for(i=0;  i<AXIS_X;  i++)
		{
			for(j=0;  j<AXIS_Y;  j++)
			{
				*(*(*(p+i)+j)+k)= ++count;	// OR *(*(*(p+i)+j)+k) = ++count
				printf("%d ",p[i][j][k]);
				printf("\n");
			}
		}
	}


	return 0;
}
