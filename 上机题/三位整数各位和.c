#include <stdio.h>
int main(){
  int a,x,y,z;
  scanf("%d",&a);
  x=a/100,y=(a-100*x)/10,z=a%10;
  printf("%d",x+y+z);
  return 0;
}