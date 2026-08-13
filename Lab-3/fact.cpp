#include<iostream>
using namespace std;
int main()
{
	int n;
	int fact=1;
	cout<<"enter data"<<endl;
	cin>>n;
	if(n<0)
		cout<<"negative entry";
	else{
	    for(int i=n;i>0;i--){
	 fact=fact*i;}
		cout<<"factorial is "<<fact;
	}
	return 0;
}