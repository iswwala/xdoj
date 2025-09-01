#include <stdio.h>
int main(){
	int n,m;
	scanf("%d%d",&n,&m);
	int d[101]={0};
	for(int i=1;i<=m;i++){
		for(int j=1;j<=n;j++){
			if(j%i==0){
				d[j]++;
			}
		}
	}
	for(int i=1;i<=n;i++){
		if(d[i]%2!=0)	printf("%d ",i);
	}
	return 0;
}
