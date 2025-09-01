#include <iostream>
using namespace std;
int const N=1e6+11;
//int a[N];
void quicksort(int a[],int l,int r){
	if(l>=r){
		return;
	}
	int i=l-1,j=r+1,x=a[l+r>>1];
	while(i<j){
		do i++;while(a[i]<x);
		do j--;while(a[j]>x);
		if(i<j){
			int m=a[i];
			a[i]=a[j];
			a[j]=m;
		}
	}
	
	quicksort(a,l,j);
	quicksort(a,j+1,r);
}
int main(){
	int n,a[n];
	cin>> n;
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	quicksort(a,0,n-1);
	for(int i=0;i<n;i++){
		cout <<a[i]<<" ";
		
	}
	return 0;
}
