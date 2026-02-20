#include<iostream>
using namespace std;
void selection(int arr[],int n){
	for(int i=0;i<n-1;i++){
		int min=i;
		for(int j=i+1;j<n;j++){
			if(arr[j]>arr[min]){
			min=j;
		}
	}
	int temp=arr[i];
	arr[i]=arr[min];
	arr[min]=temp;
}
}
int main(){
	int n;
	cout<<"enter nbr of elements:"<<endl;
	cin>>n;
	int arr[n];
	cout<<"enter values:"<<endl;
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	selection(arr,n);
	cout<<"sorted array:"<<endl;
	for(int i=0;i<n;i++){
		cout<<arr[i]<<" ";
	}
	return 0;
}
