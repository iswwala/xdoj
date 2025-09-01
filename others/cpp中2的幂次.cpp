#include <iostream>
using namespace std;
int main(){
	int N;
	while(cin>>N,N){
		int m[N][N];
		for(int i=0;i<N;i++){
			
			for(int j=0;j<N;j++){
				
				m[i][j]=1<<(i+j);  //1<<表示2^0,1<<a表示2^a;同理，x>>1表示x/2
				
				cout<<m[i][j]<<" ";
			}
			cout<<endl;
		
		}
		if(N) cout<<endl;       //用N本身的值作bool
		
	}
	return 0;
}
