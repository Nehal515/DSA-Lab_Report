#include<iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
};
class LinkedList{
	Node* head;
	
	public:
		LinkedList(){
			head=nullptr;
		}
		
		void Insertbegining(int val)
			{
			Node* newnode= new Node();
			newnode->data=val;
			newnode->next=head;
			head=newnode;
			}
		
		void InsertPosition()
		{
			int pos,data;
			cout<<"enter position and data";
			cin>>pos>>data;
			if(pos==1){
			Insertbegining(data);
				return;
			}
			
			Node* temp=head;
			for(int i=1;i<pos-1;i++){
				temp=temp->next;
			}
			
			if (temp == nullptr) {
            cout << "Position out of bounds!" << endl;
            return;
       		 }
			
			Node* newnode=new Node();
			newnode->data=data;
			newnode->next=temp->next;
			temp->next=newnode;
		}
		
		void InsertLast(int val){
			Node* newnode=new Node();
			newnode->data=val;
			newnode->next=nullptr;
			Node* temp=head;
			if(head==nullptr)
			head=newnode;
			else{
				while(temp->next!=nullptr)
				{
					temp=temp->next;
				}
				temp->next=newnode;
			}
		}
			
		void DeleteFirst(){
			if(head==nullptr){
			cout<<"underflow list empty";
			return;}
			Node* temp=head;
			head=head->next;
			delete temp;
		}
		void DeleteLast(){
			if(head==nullptr)
			{
			cout<<"underflow list empty";
			return;
			}
			
			if(head->next==nullptr)
			{
				delete head;
				head=nullptr;
				return;
			}
			Node* temp=head;
			while(temp->next->next!=nullptr)
			{
				temp=temp->next;
			}
			delete temp->next;
			temp->next=nullptr;
		}
		void DeletePosition(int pos)
		{
			if(head==nullptr){
				cout<<"list empty";
				return;
			}
			if(pos<1){
			cout<<"invalid";
			return;
		}
			if(pos==1){
				DeleteFirst();
				return;
			}
			Node* temp =head;
			for(int i=1;i<pos-1;i++){
				temp=temp->next;
			}
			Node* newnode=temp->next;
			temp->next=newnode->next;
			delete newnode;
		}
		void count(){
			int count=0;
			Node* temp=head;
			while(temp==nullptr)
			{
				count=count+1;
				temp=temp->next;
			}
			cout<<count;
		}
		void display(){
			if(head==nullptr)
			{
				cout<<"empty";
				return;
			}
			Node* temp=head;
			while(temp!=nullptr)
			{
            cout << temp->data << endl;
            temp = temp->next;
			}
		}
		void search(int key) {
        if (head == nullptr) {
            cout << "List is empty." << endl;
            return;
        }

        Node* temp = head;
        int pos = 1;
        while (temp != nullptr) {
            if (temp->data == key) {
                cout << "Item " << key << " found at position " << pos << "." << endl;
                return;
            }
            temp = temp->next;
            pos++;
        }
        cout << "Item " << key << " not found in the list." << endl;
    }
};

int main() {
    LinkedList list;
    int choice, val, pos, key;

    do {
        cout << "\n--- Linked List Menu ---" << endl;
        cout << "1. Insert at Beginning" << endl;
        cout << "2. Insert at Given Position" << endl;
        cout << "3. Insert at Last" << endl;
        cout << "4. Delete First Node" << endl;
        cout << "5. Delete Last Node" << endl;
        cout << "6. Delete nth Node" << endl;
        cout << "7. Count Nodes" << endl;
        cout << "8. Display Items" << endl;
        cout << "9. Search Item" << endl;
        cout << "10. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> val;
                list.Insertbegining(val);
                break;

            case 2:
                list.InsertPosition(); 
                break;

            case 3:
                cout << "Enter value: ";
                cin >> val;
                list.InsertLast(val);
                break;

            case 4:
                list.DeleteFirst();
                break;

            case 5:
                list.DeleteLast();
                break;

            case 6:
                cout << "Enter position to delete: ";
                cin >> pos;
                list.DeletePosition(pos);
                break;

            case 7:
                list.count();
                break;

            case 8:
                list.display();
                break;

            case 9:
                cout << "Enter value to search: ";
                cin >> key;
                list.search(key);
                break;

            case 10:
                cout << "Exiting program..." << endl;
                break;

            default:
                cout << "Invalid choice! Please try again." << endl;
                break;
        }
    } while (choice != 10);

    return 0;
}
