#include <stdio.h>

int main(){
	typedef struct{
		char info[21];
		int sum;
		int en;
	}INFO;
	INFO a[201];
	int m,n;
	scanf("%d %d",&m,&n);
	for(int i=0;i<m;i++){
		scanf("%s %d %d",&a[i].info,&a[i].sum,&a[i].en);
	}
	for(int i=0;i<m-1;i++){
		for(int j=i+1;j<m;j++){
			if(a[j].sum>a[i].sum||(a[j].sum==a[i].sum&&a[j].en>a[i].en)||(a[j].sum==a[i].sum&&a[j].en==a[i].en&&a[j].info<a[i].info)){
				INFO temp=a[i];
				a[i]=a[j];
				a[j]=temp;
			}
		}
	}
	for(int i=0;i<n;i++){
		printf("%s %d %d\n",a[i].info,a[i].sum,a[i].en);
	}

	
	return 0;
}
