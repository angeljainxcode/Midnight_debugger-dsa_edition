#include <iostream>
using namespace std;
int main()
{
 int a[20],n,i,min,loc;
cout<<"Enter the size of the array: ";
cin>>n;
if(n>20)
{
  cout<<"Size is not valid"<<endl;
return 0;
}
cout<<"Enter the elements of the array: ";
for(i=0;i<n;i++)
{
  cin>>a[i];
}
min=a[0];
loc=0;
  for(i=0;i<n;i++)
{
if(min=a[i])
{
min=a[i];
loc=i;
}
}
cout<<"the min element is: "<<min;
  return 0;
}
