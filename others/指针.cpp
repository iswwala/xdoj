#include <iostream>
using namespace std;
int main(){ //更新数组
	//new
	int n;
	cin>> n;
	int *a = new int[n]; //指针变量
	for(int i=1;i<=n;i++){
		cin>> a[i];
	 }
	for(int i=1;i<=n;i++){
		cout<< a[i]<< endl;
	}
	return 0;
}
