#include <stdio.h>
int main(){
  int n,k=0;
  scanf("%d",&n);
  while(n>1){
    if(n&1 == 1){
      n = n*3+1;
      k++;
    }else{
      n/=2;
      k++;
    }
  }
  printf("%d",k);
  return 0;
}