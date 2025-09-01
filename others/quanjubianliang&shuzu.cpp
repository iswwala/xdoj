#include <iostream>
using namespace std;
//int a =23; //全局变量，一旦定义，在该文件中所有函数均可调用，会默认初始化（局部变量不可/为随机的）
int arr[101];
int main(){
	arr[1]=1,arr[2]=1;
	for(int i=3;i<=100;i++){
		arr[i]=arr[i-1]+arr[i-2];
		
		cout<< arr[i]<<" ";
	}
	//int a =1; //局部和全局冲突时，局部变量优先
	//cout<< a;
	return 0;
}
