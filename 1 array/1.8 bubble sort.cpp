#include <iostream>
using namespace std;
int main()
{
  int i,j,n,a[20],temp;
cout<<"Enter the size of the array: ";
cin>>n;
cout<<"Enter the elements of the array: ";
  for(i=0;i<n;i++)
  cin>>a[i];
for(i=0;i<n-1;i++)
{
  for(j=0;j<n-i-1;j++)
  {
    if(a[j]>a[j+1])
      {
        temp=a[j];
        a[j]=a[j+1];
        a[j+1]=temp;
      }
  }
}
cout<<"The sorted array in ascending order: "<<endl;
for(i=0;i<n;i++)
{
  cout<<a[i]<<endl;
}
return 0;
}
