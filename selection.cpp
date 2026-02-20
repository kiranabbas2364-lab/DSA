#include<iostream>
using namespace std;
int main(){
	int arr[4]={5,2,6,4};
	for(int i=0;i<4;i++){
		int min=i;
		for(int j=i+1;j<4;j++){
			if(arr[j]>arr[min]){
			  min=j;	
		}
	}
		int temp=arr[i];
		arr[i]=arr[min];
		arr[min]=temp;		
	}
	cout<<"sorted array:"<<endl;
	for(int i=0;i<4;i++){
		cout<<arr[i]<<" ";
	}
	return 0;
}
