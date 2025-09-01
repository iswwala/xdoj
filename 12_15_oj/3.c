#include <stdio.h>

int main(){
	int n;
	scanf("%d",&n);
	const char *p[]={"January","February","March","April","May","June","July","August","September","October","November","December"};
	if(n>12){
		printf("wrong");
	}else{
		printf("%s",p[n-1]);
	}
	return 0;
}
