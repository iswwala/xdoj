#include <stdio.h>
#include <string.h>
void Trans(char *s){
	int k = 0;
	char des[100];
	for(int i = 1;s[i];i=i+2){
		if(s[i]>='a'&&s[i]<='z'){
			des[k++] = s[i]-32;
		}else if(s[i]>='A'&&s[i]<='Z'){
			des[k++]=s[i];
		}
	}
	des[k]='\0';
	k=0;
	int len = strlen(des);
	for(int i = 0;i<len-1;i++)
		for(int j = i+1;j<len;j++){
			if(des[j]<des[i]){
				char t=des[i];
				des[i]=des[j];
				des[j]=t;
			}
		}	
	for(int i = 1;s[i];i=i+2){
		if(s[i]>='a'&&s[i]<='z'){
			s[i]=des[k++];
		}else if(s[i]>='A'&&s[i]<='Z'){
			s[i]=des[k++];
		}
	}
	//printf("%s",des);
}


int main(){
	int n;
	char s[100];
	scanf("%d",&n);
	getchar();
	gets(s); 
	Trans(s);
	printf("%s",s);
	return 0;
}
