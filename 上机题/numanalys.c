#include <stdio.h>

int main(){
  int n,k=0;
  scanf("%d",&n);
  int n1 = n,n2 = n;
  if(n == 0){
    k=1;
  }else{
    while (n)
    {
      k++;
      n/=10;
    }
  }

  int a[20];
  for (int i = 0; i < k; i++)
  {
    int t = n1;
    n1/=10;
    int m = t-10*n1;
    a[i] = m;
  }

  
  int max=a[0],min=a[0];
  if(k==1){
    max = n2;
    min = n2;
  }else{
    for (int i = 1; i < k; i++)
    {
      if(a[i]>max){
        max = a[i];
      }
      if(a[i]<min){
        min = a[i];
      }
    }
    
  }

  printf("%d %d %d",k,max,min);

  return 0;
}