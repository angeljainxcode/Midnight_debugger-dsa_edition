//program to count the number of positive and negative numbers
#include <stdio.h>
void main()
{
  int a [50],n,count_neg=0,count_pos=0,i;
printf("Enter the number of elements in array:\n");
scanf("%d",&n);
printf("Enter the elements of the array:\n");
for (i=0;i<n;i++)
  scanf("%d",&a[i]);
for(i=0;i<n;i++)
{
if(a[i]<0)
  count_neg++;
else
  count_pos++;
}
printf("The Number of Positive numbers in the array are %d\n",count_pos);
printf("The Number of Negative numbers in the array are %d\n",count_neg);
}
