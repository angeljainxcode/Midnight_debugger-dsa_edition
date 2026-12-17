#include <iostream>
using namespace std;
int main()
{
  int a[20],i,n,loc,loc;
cout<<"Enter the size of the array: "
  cin>>n;
if(n>20)
{
  cout<<"Invalid Size !!"<<endl;
return 0;
}
cout<<"Enter the elements of the array: ";
for(i=0;i<n;i++)
{
  cin>>a[i];
}
max=a[0];
loc=0;
for(i=0;i<n;i++)
{
  if(max<a[i])
{
  max=a[i];
  loc=i;
}
}
cout<<"The max element is: ";
return 0;
}
