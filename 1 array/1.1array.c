// program to input elements into array and print alll the elements
#include<stdio.h>
int main ()
{
  int a [100],i,n;
printf("Input the size of the array");
scanf("%d",&n);
for(i=0;i<n;++i)
{
printf("Input the elements");
scanf("%d",&a[i]);
}
printf("elements are:\n");
for(i=0;i<n;i++)
  printf("%d\n",a[i]);
  return 0;
}
