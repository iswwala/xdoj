#include <stdio.h>

int xn(int x1,int x2,int n){
  if(n == 1)  return x1;
  if(n == 2)  return x2;
  return xn(x1,x2,n-1)+xn(x1,x2,n-2);
}
  

int main(){
  int n;
  scanf("%d",&n);
  float sum = 2.00;
  for (int i = 2; i <= n; i++)
  {
    sum += (float)xn(2,3,i)/xn(1,2,i);
  }
  printf("%.2f",sum);
  return 0;

}