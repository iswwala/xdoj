#include <stdio.h>
int main(){
	int n;
	scanf("%d",&n);
	typedef struct{
		int num;
		int time;
	}NUM;
	NUM a[500];
	int b[1001];
	for(int i=0;i<n;i++){
		scanf("%d",&b[i]);
	}
	for(int i=0;i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if(b[j]<b[i]){
				int t=b[i];
				b[i]=b[j];
				b[j]=t;
			}
		}
	}
	b[n]=-1;
	int kk=0; 
	for(int i=1,k=0;i<n+1;i++){
		k++;
		if(b[i]!=b[i-1]){
			a[kk].num=b[i-1];
			a[kk].time=k;
			kk++;
			k=0;
		}
	}
	for(int i=0;i<kk-1;i++){
		for(int j=i+1;j<kk;j++){
			if(a[j].time>a[i].time||(a[j].time==a[i].time&&a[j].num<a[i].num)){
				NUM T=a[i];
				a[i]=a[j];
				a[j]=T;
			}
		}
	}
	for(int i=0;i<kk;i++){
		printf("%d %d\n",a[i].num,a[i].time);
	}
	return 0;
}
