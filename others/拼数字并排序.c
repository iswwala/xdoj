#include <stdio.h>
#include <string.h>

int stoi(char a[]){
	int n=0;
	for(int i=0;i<strlen(a);i++){
		n=n*10+a[i]-'0';
	}
	return n;
}

int main(){
	char a[100];
	scanf("%s",a);
	int b[20],k=0;
	for(int i=0;i<strlen(a);){
		if(a[i]>='0'&&a[i]<='9'){
			char t[11];
			int kk=0;
			t[kk++]=a[i++];
			while(a[i]>='0'&&a[i]<='9'){
				t[kk++]=a[i++];
			}
			t[kk]='\0';
			b[k++]=stoi(t);
		}else{
			i++;
		}
	}
	for(int i=0;i<k-1;i++){
		for(int j=i+1;j<k;j++){
			if(b[j]>b[i]){
				int t=b[i];
				b[i]=b[j];
				b[j]=t;
			}
		}
	}
	for(int i=0;i<k;i++)	printf("%d ",b[i]);
	return 0;
}
