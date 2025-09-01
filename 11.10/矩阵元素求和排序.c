#include <stdio.h>

void quick_sort(int q[],int l,int r){
	if(l>=r)  return;
	
	int i = l-1,j = r+1,x = q[(l+r)>>1];
	while(i<j){
		do i++;while(q[i]<x);
		do j--;while(q[j]>x);
		if(i<j){
			int t = q[i];
			q[i] = q[j];
			q[j] = t;
		}
	}
	quick_sort(q,l,j),quick_sort(q,j+1,r);
}

int main(){
	
	int m,a[19][19],b[3][19]={0};
	scanf("%d",&m);
	for (int i = 0; i < m; i++)
		for (int j = 0; j < m; j++)
		{
			scanf("%d",&a[i][j]);
			b[0][i]+=a[i][j];
			b[1][j]+=a[i][j];
			if(i==j)  b[2][0]+=a[i][j];
			if(i+j==m-1)  b[2][1]+=a[i][j];
		}
	int r[45],k=0;
	for (int i = 0; i < 2; i++)
		for (int j = 0; j < m ; j++)
		{
			r[k]=b[i][j];
			k++; 
		}
	r[k] = b[2][0],k++;
	r[k] = b[2][1];
	quick_sort(r,0,k);
	for (int i = 0; i <= k; i++)
	{
		printf("%d ",r[k-i]);
	}
	printf("\n");
	
	return 0;
}

