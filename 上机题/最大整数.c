#include <stdio.h>
int main(){
  int a[4];
  for (int i = 0; i < 4; i++) scanf("%d",&a[i]);
  for (int i = 0; i < 4; i++)
  {
    if(a[i+1]<a[i]) a[i+1]=a[i];
  }
  printf("%d",a[3]);
  return 0;
}
