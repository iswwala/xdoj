#include <stdio.h>
#include <math.h>
int main(){
	int N,M;
	double R;
	scanf("%d%d%lf",&N,&M,&R);
	typedef struct{
		int score;
		double fen;
	}PRE;
	typedef struct{
		int num;
		char name[25];
		PRE grade[100];
		int score1;
		double sum;
		int jige;
	}INFO;
	INFO student[101];
	for(int i=0;i<N;i++){
		student[i].jige=1;
		scanf("%d%s",&student[i].num,student[i].name);
		
		double sumofscore=0,sumoffen=0;
		for(int j=0;j<M;j++){
			scanf("%d%lf",&student[i].grade[j].score,&student[i].grade[j].fen);
			sumofscore+=student[i].grade[j].score*student[i].grade[j].fen*1.0;
			sumoffen+=student[i].grade[j].fen*1.0;
			if(student[i].grade[j].score<60)	student[i].jige=0;
		}
		scanf("%d",&student[i].score1);
		student[i].sum=sumofscore/sumoffen+student[i].score1;
		sumofscore=0;
		sumoffen=0;
	}
	int amount=round(N*R);
	if(amount<1)	amount=1;
	for(int i=0;i<N-1;i++){
		for(int j=i+1;j<N;j++){
			if(student[j].sum>student[i].sum){
				INFO t=student[i];
				student[i]=student[j];
				student[j]=t;
			}
		}
	}
	for(int i=0;i<amount;i++){
		if(student[i].jige==1){
			printf("%d %s %.3lf\n",student[i].num,student[i].name,student[i].sum);
		}else{
			amount++;
		}
		if(i>N)	return 0;
	}
	return 0;
}
