#include <iostream>
using namespace std;
int main(){
	
	double m[12][12],s=0;
	char alp;
	cin>>alp;
	for(int i =0;i<12;i++){
		for(int j=0;j<12;j++){
			cin>>m[i][j];
			if(i+j>11){      //if中可用数表坐标筛选符合条件的
				s+=m[i][j];
			}
			
		}
	}
	printf("%.1f",alp=='S' ?s:s/66);  //注意alp == 'S' ?s:s/66
	return 0;
}
