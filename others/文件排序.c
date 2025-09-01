#include <stdio.h>
int main(){
	typedef struct{
		char date[20];
		int y;
		int m;
		int d;
		int size;
	}File;
	File f[100];
	int n;
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		scanf("%s %d",&f[i].date,&f[i].size);
		sscanf(f[i].date,"%d/%d/%d",&f[i].y,&f[i].m,&f[i].d);
	}
	for(int i=0;i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if(f[j].y>f[i].y||(f[j].y==f[i].y&&f[j].m>f[i].m)||(f[j].y==f[i].y&&f[j].m==f[i].m&&f[j].d>f[i].d)||(f[j].y==f[i].y&&f[j].m==f[i].m&&f[j].d==f[i].d&&f[j].size>f[i].size)){
				File T=f[i];
				f[i]=f[j];
				f[j]=T;
			}
		}
	}
	for(int i=0;i<n;i++){
		printf("%s %d\n",f[i].date,f[i].size);
	}
	return 0;
}
