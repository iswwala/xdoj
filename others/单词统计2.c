#include <stdio.h> 
#include <string.h>
void split(char *s,char q[][30],int *p){
	int k=0;
	int m=0;
	for(int i=0;i<=strlen(s);i++){
		
		if(s[i]!=' '&&s[i]!='\0'){
			q[k][m]=s[i];
			m++;
		}else{
			q[k][m]='\0';
			k++;
			m=0;
		}
	}
	*p=k;
}


int main(){
	char s[101],k[10],SPLIT[30][30]={0};
	gets(s);
	gets(k);
	if(s[0]<'a')	s[0]=s[0]+32;
	int n,count =0;
	split(s,SPLIT,&n);
	for(int i=0;i<n;i++){
		//printf("%s\n",SPLIT[i]);
		if(strcmp(k,SPLIT[i])==0){
			count++;
		}
	}
	printf("%s %d",k,count);
	return 0;
}
