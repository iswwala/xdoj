#include <iostream>
#include <math.h>
using namespace std;
int main(){
	int n;
	cin>>n;
	int a[n];
	for(int i=0;i<n;i++){
		cin>> a[i] ;
	}
	
	
	for(int i=0;i<n-1;i++){
		int s=0;
		for(int j=0;j<n-1-i;j++){
			if(a[j]>a[j+1]){
				int m=a[j];
				a[j]=a[j+1];
				a[j+1]=m;
				s=1;
			}
			
		}
		if(s==0) break;
	}
	for(int i=0;i<n;i++){
		cout<<a[i]<<" ";
	}
	return 0;
}
