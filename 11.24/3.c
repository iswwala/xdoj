#include <stdio.h>

double legendre(double x,int n){
  if(n==0)  return 1;
  if(n==1)  return x;
  return ((2*n-1)*x*legendre(x,n-1)-(n-1)*legendre(x,n-2))/n;
}

int main(){
  double x;
  int n;
  scanf("%d %lf",&n,&x);
  double sum=0;
  for (int i = 0; i < n; i++)
  {
    sum+=legendre(x,i+1);
  }
  printf("%.4f",sum);
  return 0;
}