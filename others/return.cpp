#include <iostream>
using namespace std;
int f(int n){
	return n<2?1:f(n-1)+f(n-2);
}

int main(){
	int n;
	cin>> n;
	f(n);
	cout<< f(n);
	return 0;
}
