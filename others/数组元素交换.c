#include <stdio.h>

int main(){
	typedef struct{
		int a;
		int index;
	}FUC;
	FUC	A[101],B[101];
	int n;
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		scanf("%d",&A[i].a);
		A[i].index=i;
		B[i]=A[i];
	}
	for(int i=0;i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if(B[j].a<B[i].a){
				FUC t = B[i];
				B[i]=B[j];
				B[j]=t;
			}
		}
	}
		
	FUC t1=A[0],t2=A[n-1];
	A[0].a=B[n-1].a;
	A[n-1].a=B[0].a;
	for(int i=0;i<n;i++){
		if(i==B[n-1].index){
			A[i].a=t1.a;
		}
		if(i==B[0].index){
			A[i].a=t2.a;
		}
	}
	for(int i=0;i<n;i++){
		printf("%d ",A[i].a);
	}
	
	return 0;
}
