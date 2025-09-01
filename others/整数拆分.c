#include <stdio.h>
#include <math.h>

int function(int n){
	if(n%3==0)	return pow(3,n/3);
	return function(n-2)*2;
}

int main(){
	int n;
	scanf("%d",&n);
	if(n==2)	printf("1");
	else if(n==3)	printf("2");
	else	printf("%d",function(n));
	return 0;
}
