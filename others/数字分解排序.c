#include <stdio.h>
int main(){
	int n,k=0;
	scanf("%d",&n);
	int a[10]={0};
	while(n){
		a[k++]=n%10;
		n/=10;
	}
	for(int i=0;i<k-1;i++){
		for(int j=i+1;j<k;j++){
			if(a[j]>a[i]){
				int t=a[i];
				a[i]=a[j];
				a[j]=t;
			}
		}
	}
	for(int i=0;i<k;i++){
		printf("%d ",a[i]);
	}
	return 0;
}
