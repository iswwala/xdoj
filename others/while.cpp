#include <iostream>
using namespace std;
int main(void){
	int i=1,sum=0;
	do{
		sum+=i;
	}while(i++<100);
	cout<<sum<< endl;
	return 0;
}
