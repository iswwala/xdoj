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
	
	int n,a[100];
  scanf("%d",&n);
  for (int i = 0; i < n; i++) scanf("%d",&a[i]);
  quick_sort(a,0,n-1);
  int d = a[1]-a[0];
  for (int i = 1; i < n; i++)
  {
    
    if(a[i]-a[i-1]!=d){
      printf("no");
      return 0;
    }
  }
  printf("%d",d);
  
	
	return 0;
}

