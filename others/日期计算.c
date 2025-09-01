#include <stdio.h>
int main(){
	int y,d;
	scanf("%d%d",&y,&d);
	int a[12]={31,28,31,30,31,30,31,31,30,31,30,31};
	if(y%400==0||(y%4==0&&y%100!=0))	a[1]=29;
	int m;
	for(int i=0;d>0;i++){
		d-=a[i];
		m=i+1;
	}
	printf("%d %d",m,d+a[m-1]);
	
	return 0;
}
