#include <stdio.h>

void mergesort(int *a,int n){
	for(int i = 0;i<n-1;i++)
		for(int j = i+1;j<n;j++){
			if(a[j]>a[i]){
				int t = a[j];
				a[j] = a[i];
				a[i] = t;
			}
		}
}

int main(){
	int m,n,k=0;
	scanf("%d%d",&m,&n);
	int a[8][8],b[65];
	for(int i = 0;i<m;i++)
		for(int j = 0;j<n;j++){
			scanf("%d",&b[k++]);
		} 
	mergesort(b,k);
	k = 0;
	for(int i=0;i<m;i++)
		for(int j=0;j<n;j++){
			a[i][j]=b[k++];
		}
	for(int i=0;i<m;i++){
	
		for(int j=0;j<n;j++){
			if(i%2==0){
				printf("%d ",a[i][j]);
			}else{
				printf("%d ",a[i][n-j-1]);
			}
		}
		printf("\n");	
 	}
		
	return 0;
} 
