#include <iostream>
using namespace std;
int main()
{
  int a[i][j],i,j,count=0;
cout<<"Elements of the 4 × 4 matrix: "<<endl;
for(i=0;i<2;i++)
{for(j=0;j<2;j++)
{  cin>>a[i][j];
if(a[i][j]!=0)
{  count++;
}}}
cout<<"Number of non-zero elements are: "<<count;
return 0;
}
