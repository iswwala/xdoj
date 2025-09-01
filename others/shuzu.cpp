#include <iostream>
using namespace std;
int main(void){
	int a = 1;

	//数组的3种初始化 & 初始化为 0
	//1,剩余元素为0 arr[10]:输出10个0 2，[]内空 3，{}内仅赋一个量
	
	
	//int arr[]={1,2,3,4,5,6,7,8,9}; //[]内无位数时，输入多少就是多少
	//cout << arr[3] <<endl;
	
	int arr[10]={0};//把所有元素赋值为0
	for(int i=0;i<10;i++){
		cout<< arr[i]<< endl;
	}
	
	
	
	return 0;
}
