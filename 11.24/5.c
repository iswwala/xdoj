#include <stdio.h>
#include <math.h>
#include <ctype.h>
int compare(char a,char b){
	return tolower(a)-tolower(b);	
}

void sort(char *b,int n){
	for(int i=0;i<n-1;i++){
		int flag=0;
		for(int j=0;j<n-1-i;j++){
			if(compare(b[j],b[j+1])>0){
				char t=b[j];
				b[j]=b[j+1];
				b[j+1]=t;
				flag=1;
			}
		}
		if(flag==0)	break;
	}
}
void movenum(char *a,int pos,int n){
	char b[n],num;
	int k=0;
	for(int i=0;i<n;i++){
		if(a[i]>='0'&&a[i]<='9'){
			num=a[i];
		}else{
			b[k++]=a[i];
		}
	}
	b[k]='\0';
	sort(b,k);

	k=0;
	for(int i=0;i<n;i++){
		if(i==pos){
			a[i]=num;
		}else{
			a[i]=b[k++];
		}
	}
}

int main(){
	int n,pos;
	scanf("%d%d",&n,&pos);
	char a[101];
	scanf("%s",a);
	movenum(a,pos,n);
	printf("%s",a);
	return 0;
}
