#include<iostream>
using namespace std;
long long pow(int x,int n)
{
	if(n==0)
	return 1;
	else
	return x*pow(x,n-1);
}
int main()
{
	int n,x;
	cout<<"enter base and exponent";
	cin>>x;
	cin>>n;
	cout<<" value is "<<pow(x,n);
}