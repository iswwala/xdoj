#include <iostream>
using namespace std;
int main(){
	int n,m;
	cin>>n>>m;
	int a[n+11],b[n+11];
	for(int i=1;i<=n;i++){	
		scanf("%d",&b[i]);
		a[i]=b[i]-b[i-1];
	}
	while(m--){
		int l,r,c;
		scanf("%d%d%d",&l,&r,&c);
		a[l]+=c;
		a[r+1]-=c;
		for(int i=1;i<=n;i++){
			b[i]=b[i-1]+a[i];
		}
	}
	for(int i=1;i<=n;i++){
		printf("%d ",b[i]);
	}
	return 0;
}
