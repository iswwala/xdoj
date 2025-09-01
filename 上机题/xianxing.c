#include <stdio.h>
int main(){
  int w,q,l,x;
  int a=0;
  scanf("%d %d %d",&w,&q,&l);
  x=l%10;
  if(w!=6 && w!=7 && q>=200){
    if(q>=200 && q<400){
      if(x%5==w || (x==5&&w==5) || (x==0&&w==5)) a=1;
    }else{
      if((w+x)%2==0)  a=1;
    }
  }
  printf("%d %s",x,a==1?"yes":"no");
  return 0;
}