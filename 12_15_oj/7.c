#include <stdio.h>
#include <string.h>
#include <ctype.h>

void pre(char *s){
	int len = strlen(s);
	for(int i = 0;i<len;i++){
		if(isupper(s[i]))	s[i]=tolower(s[i]);
	}
}

int judge(char *a,char *b,int left,int right){
	int len1 = strlen(a),len2 = strlen(b),delta = right -left+1;
	for(int i = 0;i<=len1-delta;i++){
		int count = 0;
		for(int j = left;j<=right;j++){
			if(b[j]!='\0'&&a[i+j-left]==b[j]){
				count++;
			}
		}
		if(count==delta)	return delta;
	}
	return 0;
}

int L(char *a,char *b){
	pre(a),pre(b);
	int len2 = strlen(b);
	int t = len2-1;
	while(t+1){
		for(int i = 0;i+t<len2;i++){
			if(judge(a,b,i,i+t))	return judge(a,b,i,i+t);
		}
		t--;
	}
	return 0;
	
	
}
int main(){
	char A[100],B[100];
	scanf("%s%s",A,B);
	int l;
	if(strlen(A)>strlen(B)){
		l=L(A,B);
	}else{
		l=L(B,A);
	}
	printf("%.3f",2.0*l/(strlen(A)+strlen(B)));
	return 0;
}
