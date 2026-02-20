#include<iostream>
using namespace std;
class Node{
	int data;
	Node* next;
	public:
		Node(int value){
			data=value;
			next=NULL;
		}
		int getData(){
			return data;
		}
		Node* getNext(){
			return next;
		}
		void setNext(Node*nextNode){
			next=nextNode;
		}
};
class Linkedlist{
	Node* head;
	public:
		Linkedlist(){
			head=NULL;
		}
		void insertatend(int value){
			Node* newNode=new Node(value);
			if(head==NULL){
			head=newNode;
		}
		else{
			Node* temp=head;
			while(temp->getNext()!=NULL){
				temp=temp->getNext();
			}
			temp->setNext(newNode);
		}
		}
		void display(){
			Node* temp=head;
			while(temp!=NULL){
				cout<<temp->getData()<<"->";
				temp=temp->getNext();
			}
			cout<<"null"<<endl;
			
		}
};
int main(){
	Linkedlist li;
	li.insertatend(10);
	li.insertatend(40);
	li.insertatend(20);
	li.display();
	return 0;
}
