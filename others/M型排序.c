#include <stdio.h>

void mergesort(int *a,int n){
	
	for(int i = 0;i<n-1;i++)
		for(int j = i+1;j<n;j++){
			if(a[j]<a[i]){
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
	for(int i=0;i<m;i++)
		for(int j=0;j<n;j++){
			if(j%2==0)	a[i][j]=b[(j+1)*m-i-1];
			else	a[i][j]=b[(j+1)*m-(m-i)];
		}
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			printf("%d ",a[i][j]);
		}
		printf("\n");	
 	}
		
	return 0;
} 
