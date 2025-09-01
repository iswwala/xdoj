#include <stdio.h>
int main(){
  int a,k=0;
  scanf("%d",&a);
  while(a)  a/=10,k++;
  printf("%d",k);
  return 0;
}