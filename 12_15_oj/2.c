#include <stdio.h>
#include <string.h>

int main(){
	char s[51],s1[51];
	fgets(s,51,stdin);
	s[strcspn(s, "\n")] = '\0';
	int len = strlen(s);
	
	for(int i = 0;i<len;i++)	s1[len-i-1]=s[i];
	s1[len]='\0';
	
	if(strcmp(s,s1)==0){
		printf("yes");
	}else{
		printf("no");
	}
	return 0;
}
