#include <iostream>
using namespace std;
int main()
{
  int n,i,a[20];
cout<<"Enter the size of the array: ";
cin>>n;
cout<<"Enter the elements of the array: ";
for(i=0;i<n;i++)
{
  cin>>a[i];
}
if(n<=0)
{
  cout<<"Array is empty !!"<<endl;
}
else
{
  n--;
cout<<"The Updated Array is: "<<endl;
for(i=0;i<n;i++)
{
  cout<<a[i]<<endl;
}
}
return 0;
}
