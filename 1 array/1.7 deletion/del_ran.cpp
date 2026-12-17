#include <iostream>
using namespace std;
int main()
{
  int n,i,a[20],item,found=0,del_index;
cout<<"Enter the size of the array: ";
cin>>n;
cout<<"Enter the elements of the array: ";
for(i=0;i<n;i++)
  {
    cin>>a[i];
  }
cout<<"Enter the element you want to delete: ";
cin>>item;
for(i=0;i<n;i++)
  if(a[i]==item)
  {
    del_index=i;
    found=1;
    break;
  }
if(found==1)
{

    for(i=del_index;i<n-1;i++)
      {
        a[i]=a[i+1];
        n--;
      }
    cout<<"The updated array is: ";
    for(i=0;i<n;i++)

        cout<<a[i]<<endl;
}
else
  {
    cout<<"Element: "<<item<<"not found"<<endl;
  }
return 0;
}
