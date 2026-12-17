#include <iostream>
using namespace std;
int main()
{
  int n,i,a[20],c;
cout<<"Enter the size of the array";
cin>>n;
cout<<"Enter the elements of the array:";
for(i=0;i<n;i++)
  cin>>a[i];
cout<<"Insert:";
cin>>c;
for(i=n;i>=0;i--)
  a[i+1]=a[i];
a[0]=c;
cout<<"The updated array is:\n";
for(i=0;i<=n;i++)
  cout<<a[i]<<endl;
return 0;
}
