#include <stdio.h>
int main()
{
  int n,i,a[20];
printf("Enter the length of the array:");
scanf("%d",&n);
printf("Enter the elements of the array:\n");
for(i=0;i<n;i++)
{
  scanf("%d",&a[i]);
}
printf("Traversing of the array:\n");
for(i=0;i<n;i++)
{
printf("\n%d",a[i]);
}
}
