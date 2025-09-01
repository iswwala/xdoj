#include <stdio.h>
#include <math.h>
int main(){
	int n,m,t;
	scanf("%d%d%d",&n,&m,&t);
	int a[20]={0},b[20]={0},c1[30]={0},c2[30]={0};
	for(int i=0;i<2*n;i++)	scanf("%d",&a[i]);
	for(int i=0;i<2*m;i++)	scanf("%d",&b[i]);
 	int k = 0, i = 0, j = 0;
    while (i < n || j < m){
		if(a[2*i+1]==b[2*j+1]){
			c1[2*k+1]=a[2*i+1];
			c2[2*k+1]=a[2*i+1];
			c1[2*k]=a[2*i]+b[2*j];
			c2[2*k]=a[2*i]-b[2*j];
			i++,j++;
		}else if(i<n&&(j>=m||a[2*i+1]<b[2*j+1])){
			c1[2*k+1]=a[2*i+1];
			c2[2*k+1]=a[2*i+1];
			c1[2*k]=a[2*i];
			c2[2*k]=a[2*i];
			i++;
		}else if(j<m&&(i>=n||a[2*i+1]>b[2*j+1])){
			c1[2*k+1]=b[2*j+1];
			c2[2*k+1]=b[2*j+1];
			c1[2*k]=b[2*j];
			c2[2*k]=b[2*j];
			j++;
		}
		k++;
	}	
	if(t==0){
		int i;
		for(i=0;i<k-1;i++){
			if(c1[2*i]==0){
				if(c1[2*(i+1)]>0)	printf("+");
				continue;
			}
			else if(c1[2*i]<0){
				if(c1[2*i]==-1)	printf("-");
				else	printf("%d",c1[2*i]);
			}else{
				if(c1[2*i]==1);
				else	printf("%d",c1[2*i]);
			}
			
			if(c1[2*i+1]==0&&c1[2*i]!=1&&c1[2*i]!=-1);
			else if(c1[2*i+1]==0&&(c1[2*i]==1||c1[2*i]==-1))	printf("1");
			else if(c1[2*i+1]==1)	printf("x");
			else if(c1[2*i+1]<0)	printf("x^(%d)",c1[2*i+1]);
			else	printf("x^%d",c1[2*i+1]);
			if(c1[2*(i+1)]>0)	printf("+");	
		}
		
		if(c1[2*i]==0);
		else if(c1[2*i]<0){
			if(c1[2*i]==-1)	printf("-");
			else	printf("%d",c1[2*i]);
		}else{
			if(c1[2*i]==1);
			else	printf("%d",c1[2*i]);
		}
			
		if(c1[2*i+1]==0&&c1[2*i]!=1&&c1[2*i]!=-1);
		else if(c1[2*i+1]==0&&(c1[2*i]==1||c1[2*i]==-1))	printf("1");
		else if(c1[2*i+1]==1)	printf("x");
		else if(c1[2*i+1]<0)	printf("x^(%d)",c1[2*i+1]);
		else	printf("x^%d",c1[2*i+1]);
		
	}
	if(t==1){
		int i;
		for(i=0;i<k-1;i++){
			if(c2[2*i]==0){
				if(c2[2*(i+1)]>0)	printf("+");
				continue;
			}
			else if(c2[2*i]<0){
				if(c2[2*i]==-1)	printf("-");
				else	printf("%d",c2[2*i]);
			}else{
				if(c2[2*i]==1);
				else	printf("%d",c2[2*i]);
			}
			
			if(c2[2*i+1]==0&&c2[2*i]!=1&&c2[2*i]!=-1);
			else if(c2[2*i+1]==0&&(c2[2*i]==1||c2[2*i]==-1))	printf("1");
			else if(c2[2*i+1]==1)	printf("x");
			else if(c2[2*i+1]<0)	printf("x^(%d)",c2[2*i+1]);
			else	printf("x^%d",c2[2*i+1]);
			
			if(c2[2*(i+1)]>0)	printf("+");	
		}
		
		if(c2[2*i]==0);
		else if(c2[2*i]<0){
			if(c2[2*i]==-1)	printf("-");
			else	printf("%d",c2[2*i]);
		}else{
			if(c2[2*i]==1);
			else	printf("%d",c2[2*i]);
		}
			
		if(c2[2*i+1]==0&&c2[2*i]!=1&&c2[2*i]!=-1);
		else if(c2[2*i+1]==0&&(c2[2*i]==1||c2[2*i]==-1))	printf("1");
		else if(c2[2*i+1]==1)	printf("x");
		else if(c2[2*i+1]<0)	printf("x^(%d)",c2[2*i+1]);
		else	printf("x^%d",c2[2*i+1]);
		
	}
	
	return 0;
}
