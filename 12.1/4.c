#include <stdio.h>
int main(){
  struct
  {
    int y;
    int m;
    int d;
  }date;
  scanf("%d,%d,%d",&date.y,&date.m,&date.d);
  int mtd[12]={31,28,31,30,31,30,31,31,30,31,30,31};
  if(date.y%400==0||(date.y%4==0&&date.y%100!=0)) mtd[1]=29;
  int dth = 0;
  for (int i = 0; i < date.m-1; i++)
  {
    dth+=mtd[i];
  }
  dth+=date.d;
  printf("%d",dth);
  return 0;
}