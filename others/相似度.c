#include <stdio.h>
#include <string.h>
#include <ctype.h>

void pre(char *s){
    int len = strlen(s);
    for(int i = 0; i < len; i++){
        if(isupper(s[i])){
        	s[i] = tolower(s[i]);
    	}
    }
}


int L(char *A, char *B){
    int lenA = strlen(A),lenB = strlen(B);
    int dp[lenA+1][lenB+1];  
    int maxLength = 0; 

    
    for(int i = 0; i<=lenA; i++){
        for(int j = 0; j<=lenB; j++){
            dp[i][j] = 0;
        }
    }

   
    for(int i = 1; i <= lenA; i++){
        for(int j = 1; j <= lenB; j++){
            if(A[i-1] == B[j-1]){ 
                dp[i][j] = dp[i-1][j-1] + 1;
                if(dp[i][j] > maxLength){
                    maxLength = dp[i][j]; 
                }
            }
        }
    }

    return maxLength;
}

int main(){
    char A[100],B[100];
    A[1]=3;
    gets(A);
	gets(B);  
    pre(A);  
    pre(B);  
	int l = L(A, B);
    printf("%.3f", 2.0*l/(strlen(A)+strlen(B)));

    return 0;
}

