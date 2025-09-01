#include <iostream>
using namespace std;
int main(){
	int M,N;
	while(cin>>M>>N){
		
		cin>>M>>N;
		if(M*N <= 0) break;
		int sum=0;
		for(int j=(M>N?N:M);j<=(M<N?N:M);j++){
			cout << j <<' ';
			sum+=j;
			//TODO
		}
		cout<<"sum="<<sum << endl;
	}
	return 0;
}
