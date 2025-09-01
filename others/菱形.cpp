#include <iostream>
#include <cmath>
using namespace std;
int main(){
	int n;
	cin>>n;
	
	for(int x=1;x<=n;++x){
		for(int y=1;y<=n;++y){
			if(abs(abs(x-(n+2)/2)+abs(y-(n+2)/2))<=n/2){
				cout<<'*' ;
				
			}else{
				cout<<' ';
			
			}
			
		}
	
	cout << endl;	
	}
	return 0;
}
