#include <stdio.h>
#include <string.h>

void copy(char *s,char *s1,int m){
	char *start = s+m-1;
	while(*start){
		*(s1++)=*(start++); 
	}
	*s1='\0';
}

int main(){
	char s[100],s1[100];
	int m;
	scanf("%s%d",s,&m);
	if(m>strlen(s)){
		printf("error");
		return 0;
	}
	
	copy(s,s1,m);
	printf("%s",s1);
	return 0;
}


