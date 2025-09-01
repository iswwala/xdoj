#include <stdio.h>

int time(char *s1,char *s2){
	int s1h=(s1[0]-'0')*10+(s1[1]-'0');
	int s1m=(s1[3]-'0')*10+(s1[4]-'0');
	int s2h=(s2[0]-'0')*10+(s2[1]-'0');
	int s2m=(s2[3]-'0')*10+(s2[4]-'0');
	return (s2h-s1h)*60+(s2m-s1m);
}

int main(){
	int n;
	scanf("%d",&n);
	typedef struct{
		int id;
		char s1[6];
		char s2[6];
		int sum;
	}kq;
	kq a[101];
	for(int i=0;i<n;i++){
		scanf("%d %s %s",&a[i].id,a[i].s1,a[i].s2);
		a[i].sum=time(a[i].s1,a[i].s2);
	}
	kq b[101];
	int k=0;
	for(int i=0;i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if(a[j].id<a[i].id){
				kq t=a[i];
				a[i]=a[j];
				a[j]=t;
			}
		}
	}
	b[0]=a[0];
	for(int i=1;i<n;i++){
		if(a[i].id!=a[i-1].id){
			k++;
			b[k]=a[i];
		}else{
			b[k].sum+=a[i].sum;
		}
	}
	for(int i=0;i<=k-1;i++){
		for(int j=i+1;j<=k;j++){
			if(b[j].sum>b[i].sum||(b[j].sum==b[i].sum&&b[j].id<b[i].id)){
				kq temp=b[i];
				b[i]=b[j];
				b[j]=temp;
			}
		}
	}
	for(int i=0;i<=k;i++)	printf("%d %d\n",b[i].id,b[i].sum);
	
	return 0;
}
