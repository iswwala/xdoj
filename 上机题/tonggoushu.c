#include <stdio.h>
int main(){
  int n,N,k,t = 1;
  scanf("%d",&n);
  N = n*n;
  k = n;
  while(k)  k=k/10,t*=10;
  if((N-n)%t==0)  printf("%d %d",n,1);
  else  printf("%d %d",n,0);
  return 0;
}