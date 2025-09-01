#include <stdio.h>

int f(int n){
  if(n == 0)  return 7;
  if(n == 1)  return 11;
  return f(n-1)+f(n-2);
}

int main(){
  int n;
  scanf("%d",&n);
  printf("%d",f(n));
  return 0;
}