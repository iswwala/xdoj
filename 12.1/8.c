#include <stdio.h>
#include <math.h>
int gcd(int a,int b){
  if(b==0)  return a;
  gcd(b,a%b);
}

int main(){
  int a[2][2];
  int b[2][2];
  for (int i = 0; i < 2; i++)
    for (int j = 0; j < 2; j++)
      scanf("%d",&a[i][j]);
  a[0][0]*=a[1][1];
  a[1][0]*=a[0][1];
  a[0][1]*=a[1][1];
  a[1][1]=a[0][1];

  b[0][0]=a[0][0]+a[1][0];
  b[0][1]=a[1][1];

  b[1][0]=a[0][0]-a[1][0];
  b[1][1]=a[1][1];
  
  printf("%d %d\n",b[0][0]/gcd(abs(b[0][0]),b[0][1]),b[0][1]/gcd(abs(b[0][0]),b[0][1]));
  printf("%d %d",b[1][0]/gcd(abs(b[1][0]),b[1][1]),b[1][1]/gcd(abs(b[1][0]),b[1][1]));
  return 0;
}