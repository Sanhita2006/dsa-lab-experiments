#include<windows.h>
# include <stdio.h>
# include <conio.h>
int RLSearch(int a[], int low, int high, int key)
{
if( low>high )
return(-1);
if(key==a[low])
return(low);
else
return( RLSearch(a, low+1, high, key) );
}
int main()
{
int n, a[20], key;
int pos;
int k;
system("cls");
printf("\n Enter How many Numbers : ");
scanf("%d", &n);
printf("\n Enter %d Numbers : \n ", n);
for(k=1; k<=n; k++)
scanf("%d", &a[k]);
printf("\n Enter the Key to be Searched : ");
scanf("%d", &key);
pos = RLSearch(a, 1, n, key);
if( pos == -1 )
printf("\n Key Not Found");
else
printf("\n Key %d Found in position %d", key, pos);
getch();
}
