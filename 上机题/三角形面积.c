#include <stdio.h>
#include <math.h>

int main(){
  float a,b,c,S;
  scanf("%f %f %f",&a,&b,&c);
  double p=(a+b+c)/2;
  S=sqrt(p*(p-a)*(p-b)*(p-c));
printf("%.2f",S);
  return 0;
}