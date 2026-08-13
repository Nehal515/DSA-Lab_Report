#include<iostream>
using namespace std;
#define max 5
class Stack{
	int stack[max],top=-1;
	public:
		void push(){
			int data;
			if(top==max-1)
			cout<<"overflow";
			else{
				cout<<"enter data";
				cin>>data;
				top++;
				stack[top]=data;
			}
		}
		void pop(){
			if(top==-1)
			cout<<"underflow";
			else{
				cout<<stack[top]<<"delted";
				top--;
			}
		}
		void display(){
			if(top==-1)
			cout<<"empty";
			else{
				cout<<"data are ";
				for(int i=top;i>=0;i--)
				{
					cout<<stack[i];
				}
			}
		}
};
int main()
{
	Stack s1;
	int choice;
	do{
		cout<<"Menu :"<<endl;
		cout<<"1.Push"<<endl;
		cout<<"2> Pop"<<endl;
		cout<<"3. Display"<<endl;
		cout<<"4.exit:"<<endl;
		cin>>choice;
		switch(choice){
			case 1:
				s1.push();
				break;
			case 2:
				s1.pop();
				break;
			case 3:
				s1.display();
				break;
			case 4:
				cout<<"program ended";
				break;
			default:
				cout<<"invalid choice";
		}
	} while(choice!=4);
	return 0;	
		
}