#include <iostream>
using namespace std;
int main()
{int i,n,a[20],c;
cout<<"Enter the size of the array";
cin>>n;
cout<<"Enter the elements of the array";
for(i=0;i<n;i++)
  cin>>a[i];
cout<<"Insert:";
cin>>c;
a[n]=c;
n++;
cout<<"The updated array is:";
for(i=0;i<n;i++)
  cout<<a[i]<<endl;
return 0;
}
