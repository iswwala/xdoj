#include <iostream>
using namespace std;
int main(){
	char alp;
	cin>>alp;
	float s=0;
	double a[12][12];
	for(int i = 0 ;i<12;++i){
		
		for(int j = 0;j<12;++j){
			cin>>a[i][j];
			if(i<j) s+=a[i][j];//右上角！！！！~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
		}
		
		
		
	}
	
	if(alp=='S'){
		printf("%.1lf",s);
		
	}else{
		printf("%.1lf",s/66);
	}
	return 0;
}
