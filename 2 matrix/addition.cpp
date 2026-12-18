#include <iostream>
using namespace std;
int main()
{
  int i,j,a[2][2],b[2][2],sum,c[2][2];
cout<<"Enter the elements in A matrix: ";
for(i=0;i<2;i++)
{ for(j=0;j<2;j++)
{ cin>>a[i][j];
}}
cout<<"Enter the elements in B matrix: ";
for(i=0;i<2;i++)
{for(j=0;j<2;j++)
{ cin>>b[i][j];
}}
for(i=0;i<2;i++)
{ for(j=0;j<2;j++)
{ c[i][j]=a[i][j]+b[i][j];
}}
cout<<"Matrix multiplication: ";
for(i=0;i<2;i++)
{ for(j=0;j<2;j++)
  cout<<c[i][j]<<endl;
}
return 0;
}
  
