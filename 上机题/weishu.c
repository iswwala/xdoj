#include <stdio.h>
int main(){
  int a,k=0;
  scanf("%d",&a);
  if(a==0)  printf("1");
  else{
    while(a)  a/=10,k++;
    printf("%d",k);
  }
  return 0;
}