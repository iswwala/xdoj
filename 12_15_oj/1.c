#include <stdio.h>

int strlen(char *a){
	int length = 0;
	char *p = a;
	while(*p!='\0'){
		length++;
		p++;
	}
	return length;
}

int main(){
	char a[50];
	scanf("%s",a);
	printf("%d",strlen(a));
	return 0;
}
