#include <iostream>
using namespace std;
int main(){
	int N,X[N];
	cin >>N;
	for(int i=0;i<N;++i){
		cin>>X[i];
	}
	int a=1000,cont;          //N最大范围规定为1000，a如果取1000，判断大小时会出错
	for(int j=0;j<N;j++){
		if(X[j]<a){
		a=X[j],cont=j;
		}
		
	}
	printf("Minimum value: %d\nPosition: %d",a,cont);
	return 0;
}
