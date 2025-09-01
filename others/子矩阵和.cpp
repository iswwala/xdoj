#include <iostream>
using namespace std;
int main(){
	int n,m,q;
	scanf("%d %d %d",&n,&m,&q);
	int a[n][m];
	for(int i=0;i<n;i++)
		for(int j=0;j<m;j++)	scanf("%d",&a[i][j]);
	int s[q],k=0;
	s[k]=0;
	while(q--){
		int x1,y1,x2,y2;
		scanf("%d%d%d%d",&x1,&y1,&x2,&y2);
		for(int i=x1-1;i<x2;i++){
			for(int j=y1-1;j<y2;j++){
				s[k]+=a[i][j];
			}
		}
		k++;
	}
	for(int i=0;i<q;i++){
		printf("%d\n",s[i]);
	}
	return 0;
}
