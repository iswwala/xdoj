#include <stdio.h>

int f(int n){
	int a[20]={0},k=0;
	int nn=n,flag=0;
	for(int i = 2;i*i<=nn;i++){
		while(n%i==0){
			a[k++]=i;
			n/=i;
			flag++;
		}
	}
	
	if(flag==0){
		printf("%d",n);
		return 0;
	}
	printf("%d",a[0]);
	for(int i = 1;i<k;i++){
		printf("*%d",a[i]);
	}
	return 0;
}


int main(){
	int n,a[10];
	scanf("%d",&n);
	f(n);
	return 0;
}
