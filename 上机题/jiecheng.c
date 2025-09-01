#include <stdio.h>
int main(){
    int n,N=1;
    scanf("%d",&n);
    for (int  i = 1; i <= n; i++)   N*=i;
    printf("%d",N);
   return 0;
}