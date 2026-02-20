#include<iostream>
using namespace std;
int main(){
	int arr[4]={10,5,4,20};
	for(int i=1;i<4;i++){
		int key=arr[i];
		int j=i-1;
		while(j>=0&&arr[j]<key){
			arr[j+1]=arr[j];
			j--;
		}
		    arr[j+1]=key;
	}
	cout<<"sorted array:"<<endl;
	for(int i=0;i<4;i++){
		cout<<arr[i]<<endl;
	}
}
