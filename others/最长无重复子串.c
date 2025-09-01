#include <stdio.h>
#include <string.h>
int judge(char c,const char *a){
	for(int i=0;i<strlen(a);i++){
		if(a[i]==c)	return 0;
	}
	return 1;
}

int main(){
	
	char s[101];
	gets(s);
	int maxLength=1;
	for(int i=0;i<strlen(s);i++){
		int k=1;
		char t[100];
		int m=0;
		t[m++]=s[i];
		for(int j=i+1;j<strlen(s);j++){
			if(judge(s[j],t)){
				k++;
				t[m++]=s[j];
			}else if(!judge(s[j],t)){
				if(k>maxLength)	maxLength = k;
				break;
			}
			if(k>maxLength)	maxLength = k;
		}
	}
	printf("%d",maxLength);
	return 0;
	
} 
