#include <stdio.h>
void swap(int *a,int *b){
	int t=*a;
	*a=*b;
	*b=t;
}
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
	swap(&A[0].a,&A[B[n-1].index].a);
	if(B[0].index==0){
		swap(&A[n-1].a,&A[B[n-1].index].a);
	}else{
		swap(&A[n-1].a,&A[B[0].index].a);
	}
	
	for(int i=0;i<n;i++){
		printf("%d ",A[i].a);
	}
	
	return 0;
}
