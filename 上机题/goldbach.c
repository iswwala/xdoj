#include <stdio.h>

int s(int a){
  for (int i = 2; i < a; i++)
  {
    if(a%i==0) return 0;
  }
  return 1;
}
int main(){
  int n,k = 0;
  scanf("%d",&n);
  for (int i = 2; i <= n; i++)
  {
    if(s(i) == 1 && s(n-i) == 1) 
    {
      k = i;
      break;  
    }
  }

  printf("%d %d",k,n-k);
  
  return 0;
}