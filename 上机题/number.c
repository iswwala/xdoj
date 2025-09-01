#include <stdio.h>
int main(){
  int l,r,t,k=0;
  scanf("%d %d",&l,&r);
  if(r<l)  t=l,l=r,r=t;
for (int i=l; i<=r; i++)
{
  if((i%7==0 || i%11==0 )&&(i%77!=0)) k++;
}
  printf("%d",k);
  return 0;
}