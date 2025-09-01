#include <stdio.h>


int main(){

  int a,b;
  scanf("%d %d",&a,&b);
  for (int  i = a; i <= b; i++)
  {
    int n = i,sum = 0;
    for (int  j = 1; j <n; j++)
    {
      if(n%j == 0)  sum+= j;
    }
    if(sum == n)  printf("%d\n",n);
    
  }
  
  return 0;
}