#include<iostream>
using namespace std;
int main()
{
	int a,sum=0;
    cout<<"Enter three value"<<endl;
    cin>>a;
    for(int i=1;i<=a;i++)
    {
    	sum=sum+i;
    }
	cout<<sum;
    return 0;
}