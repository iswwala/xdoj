#include <stdio.h>
#include <string.h>
int main(){
	char input[600];
	int a[501][501];
	int n=0,m=0;
	fgets(input,sizeof(input),stdin);
	int temp[500],tem_index=0,i=0;
	while(input[i]!='\0'){
		if(input[i]=='['){
			tem_index=0;
		}else if(input[i]>='0'&&input[i]<='9'){
			int num=0;
			while(input[i]>='0'&&input[i]<='9'){
				num=num*10+(input[i]-'0');
				i++;
			}
			temp[tem_index++]=num;
			continue;
		}else if(input[i]==']'){
			if(input[i]==']'&&input[i-1]!=']'){
				for(int j=0;j<tem_index;j++){
					a[n][j]=temp[j];
				}
				n++;
				m=tem_index;
			}
		}
		i++;
	}
	int dp[500][500]={0};
	dp[0][0]=a[0][0];
	for (int j = 1; j < m; j++) {
        dp[0][j] = dp[0][j - 1] + a[0][j];
    }
    for (int i = 1; i < n; i++) {
        dp[i][0] = dp[i - 1][0] + a[i][0];
    }
	for(int i=1;i<n;i++){
		for(int j=1;j<m;j++){
			dp[i][j] = (dp[i - 1][j] < dp[i][j - 1] ? dp[i - 1][j] : dp[i][j - 1]) + a[i][j];
		}
	}
	printf("%d",dp[n-1][m-1]);
	return 0;
}
