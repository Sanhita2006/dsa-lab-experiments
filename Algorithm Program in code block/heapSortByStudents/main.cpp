#include<stdio.h>
#include<stdlib.h>

void heapify(int[],int,int);
void heapsort(int[],int);
void buildheap(int[],int);

int main()
{
    int a[20],m,n,i;
    printf("\nenter the total no of elements");
    scanf("%d",&n);
    printf("enter the elements of unsorted array");
    for(i=1;i<=n;i++)
    {
                     scanf("%d",&a[i]);
                }

    m=n;
    i=1;
    heapify(a,i,m);
    heapsort(a,n);
    printf("the sorted array is:");
    for(i=1;i<=n;i++)
    {
                     printf("\t %d",a[i]);
                }
    }

    void heapify(int a[],int i,int m)
    {
         int l=2*i;
         int r=2*i+1;
         int max=i;
         int temp;
         if((l<=m)&&(a[l]>a[max]))
         {
                                  max=l;
         }
         if((r<=m)&&(a[r]>a[max]))
         {
                                  max=r;
         }
         if(max!=i)
         {
                   temp=a[i];
                   a[i]=a[max];
                   a[max]=temp;
                   heapify(a,max,m);
         }
         }

         void heapsort(int a[],int n)
         {
              int m,temp;
              buildheap(a,n);
              m=n;
              while(m>=2)
              {
                         temp=a[1];
                         a[1]=a[m];
                         a[m]=temp;
                         m=m-1;
                         heapify(a,1,m);

              }
         }

         void buildheap(int a[],int n)
         {
              int i;
              for(i=n/2;i>=1;i--)
              {
                                 heapify(a,i,n);
              }


         }


