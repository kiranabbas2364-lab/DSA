#include<iostream>
using namespace std;
void merge(int arr[],int l,int m,int r){
	int i=l,j=m+1,k=l;
	int temp[10];
	while(i<=m&&j<=r){
		if(arr[i]>arr[j])
			temp[k++]=arr[i++];
		else
		temp[k++]=arr[j++];
	}
	while(i<=m){
		temp[k++]=arr[i++];
	}
	while(j<=r){
		temp[k++]=arr[j++];
	}
	for(int i=l;i<=r;i++){
		arr[i]=temp[i]; 
	}
}
void mergesort(int arr[],int l,int r){
	if(l<r){
		int m=(l+r)/2;
		mergesort(arr,l,m);
		mergesort(arr,m+1,r);
		merge(arr,l,m,r);
	}
}
int main(){
	int arr[4]={10,3,7,20};
	mergesort(arr,0,3);
	cout<<"sorted array"<<endl;
	for(int i=0;i<5;i++)
	cout<<arr[i]<<" ";
	return 0;
}
