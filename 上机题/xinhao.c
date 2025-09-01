#include <stdio.h>

int main(){
  	int n;
  	scanf("%d",&n);
    int a[1001][2];
  	for (int i = 0; i < n; i++)
    	for (int j = 0; j < 2; j++)
      		scanf("%d",&a[i][j]);
  	for (int i = 0; i < n; i++){
    	int d1,d2;
    	d1 =(a[i][0]-4)*(a[i][0]-4) + (a[i][1]-4)*(a[i][1]-4);
    	d2 =(a[i][0]+4)*(a[i][0]+4) + (a[i][1]+4)*(a[i][1]+4);
    	if(d1 < d2)  printf("1 ");
	  	else  printf("2 ");
  	}
  	return 0;
}
