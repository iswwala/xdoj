#include <stdio.h>
int main(){
  int w,a,b,c,d,e,f;
  scanf("%d",&w);
  a=w/100,w-=100*a;
  b=w/50,w-=50*b;
  c=w/20,w-=20*c;
  d=w/10,w-=10*d;
  e=w/5,w-=5*e;
  f=w;
  printf("%d %d %d %d %d %d",a,b,c,d,e,f);
  return 0;
}