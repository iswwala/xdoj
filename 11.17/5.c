#include <stdio.h>

void fun(char a[100],const char b[100]){
  int i = 0,j = 0;
  for ( i ; a[i]; i++);
  for ( j ; b[j]; j++)  a[i+j] = b[j];
  a[i+j]= '\0';
}

int main(){
  char a[100],b[100];
  scanf("%s%s",&a,&b);
  fun(a,b);
  printf("%s",a);
  return 0;
}