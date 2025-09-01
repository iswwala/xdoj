#include <iostream>
using namespace std;
int main(){
	int n,m;
	cin>>n>>m;
	int a[n][m];
	int t=0,r=m-1,b=n-1,l=0,k=0;
	while(m*n-k){
		for(int i=l;i<=r && t<b;i++){
			a[t][i]=++k;} ;t++;
		for(int i=t;i<=b &&l<r;i++){
			a[i][r]=++k;} ;r--;
		for(int i=r;i>=l &&t-1<b;i--){
			a[b][i]=++k;} ;b--;
		for(int i=b;i>t-1 &&l<r+1;i--){
			a[i][l]=++k;} ;l++;
	}
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cout<<a[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
