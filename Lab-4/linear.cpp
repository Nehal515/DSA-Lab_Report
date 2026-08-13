#include<iostream>
using namespace std;
#define max 5
class Queue{
	int queue[max],front=-1,rear=-1;
	public:
		void enqueue(){
			if(rear==max-1)
			cout<<"overfolw";
			else{
				int data;
				cout<<"enter data ";
				cin>>data;
				rear++;
				queue[rear]=data;
				if(front==-1)
				front=0;
			}
		}
		void dequeue(){
			if(front==rear || front==-1)
			cout<<"underflow";
			else{
				if(front==rear){
					front=-1;
					rear=-1;
				}
				else
				front++;
			}
		}
		void display(){
			for(int i=front;i<=rear;i++)
			{
				cout<<queue[i]<<endl;
			}
		}
};
int main()
{
	Queue q;
	int choice;
	do{
		cout<<"Menu"<<endl;
		cout<<"1.Enqueue"<<endl;
		cout<<"2.Dequeue"<<endl;
		cout<<"3.Display"<<endl;
		cout<<"4.exit"<<endl;
		cin>>choice;
		
		switch(choice){
			case 1:
				q.enqueue();
				break;
			case 2:
				q.dequeue();
				break;
			case 3:
				q.display();
				break;
			default:
				cout<<"invalid";
				break;
		}
	}while(choice!=4);
}