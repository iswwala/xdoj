#include <iostream>
using namespace std;
const int N=100000+11;
int a[N],tem[N],n;


void cs(int a[],int l,int r){
	if(l>=r) return;
	int mid=(l+r)>>1;
	cs(a,l,mid),cs(a,mid+1,r);
	int i=l,j=mid+1,k=0;
	while(i<=mid && j<=r){
		if(a[i]<a[j]) tem[k++]=a[i++];
		else(tem[k++]=a[j++]);
	}
	while(i<=mid) tem[k++]=a[i++];
	while(j<=r) tem[k++]=a[j++];
	
	for(i=l,j=0;i<=r;i++,j++){
		a[i]=tem[j];
	}
}
int main(){
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	cs(a,0,n-1);
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}
	return 0;
}
