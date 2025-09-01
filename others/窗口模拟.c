#include <stdio.h>



int main(){
	int N,M;
	scanf("%d%d",&N,&M);
	typedef struct{
		int size[4];
		int id;
	}WIN;
	WIN W[11];
	int C[51][2];
	int n=N;
	for(int i=0;i<N;i++){
		scanf("%d%d%d%d",&W[i].size[0],&W[i].size[1],&W[i].size[2],&W[i].size[3]); 
		W[i].id=i+1;
	}
	for(int i=0;i<M;i++)	scanf("%d%d",&C[i][0],&C[i][1]);
	
	for(int i=0;i<M;i++){
		int m=0;
		for(int j=N-1;j>=0;j--){
			if(W[j].size[0]<=C[i][0]&&W[j].size[2]>=C[i][0]&&W[j].size[1]<=C[i][1]&&W[j].size[3]>=C[i][1]){
				WIN t=W[j];
				for(int k=j+1;k<N;k++){
					W[k-1]=W[k];
				}
				W[N-1]=t;
				printf("%d\n",W[n-1].id);
				m=1;
				break;
			}
		}
		if(m==0){
			printf("IGNORED\n");
		}
	}
	return 0;
} 
