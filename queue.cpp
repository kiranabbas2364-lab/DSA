#include<iostream>
using namespace std;
int queue[4],front=-1,rear=-1;
void enqueue(int value){
	if(rear==3){
		cout<<"queue overflow"<<endl;
	}
	else{
		if(front==-1)front=0;
		rear++;
		queue[rear]=value;
	}
}
void dequeue(){
	if(front==-1 ||front>rear){
		cout<<"queue underflow"<<endl;
	}
	else{
		cout<<"deleted"<<queue[front]<<endl;
		front++;
	}
}
void display(){
	for(int i=front;i<=rear;i++){
		cout<<queue[i]<<" ";
		cout<<endl;
	}
}
int main(){
	enqueue(10);
	enqueue(20);
    enqueue(30);
	display();
	return 0;
}
