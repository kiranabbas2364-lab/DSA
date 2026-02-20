#include<iostream>
using namespace std;
int stack[3],top=-1;
void push(int value){
	if(top==2)
		cout<<"stack overflow"<<endl;
	
	    else{
	        top++;
	        stack[top]=value;
}
}
void pop(){
	if(top==-1)
		cout<<"stack underflow"<<endl;

	else{
	cout<<"popped"<<stack[top]<<endl;
	top--;
}
}
void display(){
	for(int i=top;i>=0;i--){
		cout<<stack[i]<<" ";
	cout<<endl;
	}
}
int main(){
	push(10);
	push(20);
	push(30);
	display();
	pop();
	display();
}
