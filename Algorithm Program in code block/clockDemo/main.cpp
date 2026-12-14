 #include<stdio.h>
 #include<stdlib.h>
 #include<time.h>
 int main()
  {
   int a[10000],i,j,min,temp;
   for(i=0;i<10000;i++)
    {
      a[i]=rand()%10000;
    }
   //The bubble Sort
   clock_t start,end;
   start=clock();
   for(i=0;i<10000;i++)
   {
    for(j=i+1;j<10000;j++)
     {
      if(a[i]>a[j])
       {
        int temp=a[i];
        a[i]=a[j];
        a[j]=temp;
       }
     }
  }
  end=clock();
  double extime=(double) (end-start)/CLOCKS_PER_SEC;
  printf("\n\tExecution time for the bubble sort is %f seconds\n ",extime);


  for(i=0;i<10000;i++)
  {
   a[i]=rand()%10000;
  }
  clock_t start1,end1;
  start1=clock();
  // The Selection Sort
  for(i=0;i<10000;i++)
   {
    min=i;
    for(j=i+1;j<10000;j++)
     {
       if(a[min]>a[j])
      {
       min=j;
      }

    }
    temp=a[min];
    a[min]=a[i];
    a[i]=temp;
  }
  end1=clock();
  double extime1=(double) (end1-start1)/CLOCKS_PER_SEC;
  printf("\n");
 printf("\tExecution time for the selection sort is %f seconds\n \n",extime1);
  if(extime1<extime)
   printf("\tSelection sort is faster than Bubble sort by %f seconds\n\n",extime-    extime1);
  else if(extime1>extime)
   printf("\tBubble sort is faster than  Selectionsort by %f seconds\n\n",extime1-extime);
  else
   printf("\tBoth algo has same execution time\n\n");
  }
