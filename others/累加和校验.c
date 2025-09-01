#include <stdio.h>
#include <string.h>
int main(){
	char s[100];
	gets(s);
	int sum=0;
	for(int i=0;i<strlen(s);i++){
		sum+=s[i];
	}
	printf("%d",sum%256);
	return 0;
} 
