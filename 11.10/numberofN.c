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
  int n,a[30];
  scanf("%d",&n);
  for (int i = 0; i < n; i++) scanf("%d",&a[i]);
  a[n]=0;
  quick_sort(a,0,n-1);
  int b[30],c[30],k=0,nn=0;
  for (int i = 1; i <= n; i++)
  {
    nn++;
    if(a[i]!=a[i-1]){
      b[k]=a[i-1];
      c[k]=nn;
      nn=0;
      printf("%d:%d\n",b[k],c[k]);
    }
  }
  
  
  
  return 0;
}