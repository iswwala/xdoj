#include <stdio.h>

int main(){
	int a[30]={0},k=0,m,b[30],bb=0;
	char c;
	do{
		scanf("%d",&a[k++]);
		c=getchar();
	}while(c!='\n');
	scanf("%d",&m);
	for(int i = 0;a[i]!=0;i++){
		if(a[i]!=m){
			b[bb++]=a[i];
		}
	}
	b[bb]=0;
	for(int i = 0;b[i]!=0;i++)	printf("%d ",b[i]);
	return 0;
}
