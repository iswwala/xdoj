#include <stdio.h>
int main(){
  int a[5];
  for (int i = 0; i < 4; i++) scanf("%d,",&a[i]);
  scanf("%d",&a[4]);
  for (int  i = 0; i < 5; i++)
  {
    if(a[i]==0) printf("%d Terrible\n",a[i]);
    else if(a[i]>0 && a[i]<60) printf("%d Fail\n",a[i]);
    else if(a[i]>=60 && a[i]<=80) printf("%d Pass\n",a[i]);
    else if(a[i]>=80 && a[i]<100) printf("%d Good\n",a[i]);
    else printf("%d Excellent\n",a[i]);
  }
  return 0;
}