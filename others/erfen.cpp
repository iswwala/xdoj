#include <iostream>
using namespace std;
const int N =100010;
int n,q,a[N];
int main(){
	scanf("%d %d",&n,&q);
	for(int i=0;i<n;i++)	scanf("%d",&a[i]);
	
	while(q--){
		int k;
		scanf("%d",&k);
		int l=-1,r=n;
		while(l+1!=r){
			int mid = (l+r)>>1;
			if(a[mid]>=k)	r = mid;
			else	l=mid;
		}
		if(a[r]!=k)	printf("-1 -1\n");
		else{
			printf("%d ",r);
			int ll=-1,rr=n;
			while(ll+1!=rr){
				int mid = (ll+rr)>>1;
				if(a[mid]<=k)	ll=mid;
				else	rr=mid;
			}
			printf("%d\n",ll);
		}
	}
	return 0;
}
