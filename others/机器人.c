#include <stdio.h>

int judge(char a[][22],int C,int *step){
	char pos=a[1][C];
	int i=1,j=C;
	int POS[22][22]={0};
	POS[i][j]=1;
	while(pos!='q'){
		if(pos=='W'){
			pos=a[i][j-1];
			j--;	
			(*step)++;
		}else if(pos=='E'){
			pos=a[i][j+1];
			j++;
			(*step)++;
		}else if(pos=='S'){
			pos=a[i+1][j];
			i++;
			(*step)++;
		}else if(pos=='N'){
			pos=a[i-1][j];
			i--;
			(*step)++;
		}
		POS[i][j]++;
		if(POS[i][j]>1)	return 1;
		
	}
	return 0;
}

int main(){
	int N,M,C,step=0;
	scanf("%d%d%d",&N,&M,&C);
	char A[22][22];
	getchar();
	for(int i=0;i<N+2;i++){
		for(int j=0;j<M+2;j++){
			A[i][j]='q';
		}
	}
	for(int i=1;i<=N;i++){
		for(int j=1;j<=M;j++){
			scanf(" %c",&A[i][j]);
		}
	}
	if(judge(A,C,&step)){
		printf("loop %d",step);
	}else{
		printf("out %d",step);
	}
	return 0;
} 
