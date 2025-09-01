#include <iostream>
using namespace std;
int main(){
	
	
	//特殊的初始化方式
	//char q[]="hello world";//默认加:/0
	
	//输入时  无法自适应
	char q[100];
	//scanf("%s",q);//space 咋办？ 用gets or cin.getline(q,100)
	
	//fgets(q,100,stdin)  stdin是输入文件
	//fgets(q,100,stdin);
	fgets(q,100,stdin);
	cout <<q + 2<< endl;
	//cout  << q<<endl;
	return 0;
}
