#include <iostream>
using namespace std;
int main()
{
int n,i,a[20],item;
cout<<"Enter the size of the array: ";
cin>>n;
cout<<"Enter the elements of the array: ";
for(i=0;i<n;i++)
  cin>>a[i];
//traversing the array
for(i=0;i<n;i++)
  cout<<a[i]<<"\t";
cout<<"\n Enter the item to be searched: ";
cin>>item;
for(i=0;i<n;i++)
{ if(item==a[i])
{cout<<"Item found at location: "<<i;
break;
}}
return 0;
}
