#include <iostream>
using namespace std;
int main(void){
	
	int y;
	cin>>y;
	if((y%100==0 && y%400 == 0)||(y%4 ==0 && y%100 !=0)){
		cout<<"闰年"<< endl;
	}
	return 0;
}

