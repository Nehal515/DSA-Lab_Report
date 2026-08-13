#include<iostream>
using namespace std;
#define max 5
class CircularQueue{
	int queue[max],front=-1,rear=-1;
	public:
		void enqueue(){
			if(front==(rear+1)%max)
			cout<<"overflow";
			else{
				int data;
				cout<<"enter data to be inserted";
				cin>>data;
				if(front==-1){
					front=0;
					rear=0;
				}
				else
				rear=(rear+1)%max;
				queue[rear]=data;
			}
		}
		void dequeue(){
			if(front==-1)
			cout<<"underflow";
			else{
				if(front==rear){
					front=-1;
					rear=-1;
				}
				else{
					front=(front+1)%max;
				}
			}
		}
		void display(){
			if(front==-1){
				cout<<"empty";
			}
			else{
				int i=front;
				while (true){
					cout<<queue[i]<<endl;
					if(i==rear)
					break;
					i=(i+1)%max;
				}
			}
		}
};
int main()
{
	CircularQueue c;
	int choice;
	
	do{
		cout << "\n--- Circular Queue Menu ---" << endl;
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Display" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice){
        	case 1:
        		c.enqueue();
        		break;
        	case 2:
        		c.dequeue();
        		break;
        	case 3:
        		c.display();
        	case 4:
        		cout<<"Exiiting";
        		break;
        	default:
        		cout<<"invalid";
				
		}
        	
		
	}while(choice!=4);
}