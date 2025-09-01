#include <iostream>
#include <string.h>

using namespace std;

/*/int main(void){
	char q[100];
	//fgets(q,100,stdin); fgets 还能录入回车 \n
	cin >>q;
	cout << strlen(q)<<endl; //strlen不接受/0
	return 0;
}*/

int main(){
	char a[4]="123";
	char b[]="23";
	//cout << strcmp(a,b);//函数值就是函数本身
	////strcpy(a,b);
	////cout <<a ;
	
	strcat(a,b);
	cout <<a;
	return 0;
}
