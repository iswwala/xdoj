#include <stdio.h>
#include <string.h>

int yinzi(int n){
	int k=0;
	for(int i=2;i<=n/2;i++){
		if(n%i==0){
			k=i;
		}
	}
	if(k==0)return n;
	else return k;
}

int main(){
	char a[101],b[20];
	int k=0,n=0;
	scanf("%s",a);
	int len=strlen(a);
	for(int i=0;i<len;i++){
		if(a[i]>='0'&&a[i]<='9'){
			b[k++]=a[i];
		}
	}
	b[k]='\0';
	for(int i=0;i<strlen(b);i++){
		n=n*10+b[i]-'0';
	}
	if(k==0||n==0)	printf("0");
	else(printf("%d",yinzi(n)));
	return 0;
}
