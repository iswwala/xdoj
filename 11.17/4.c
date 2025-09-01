#include <stdio.h>

void fun(char t[50],const char s[100]){
  int j = 0;
  for (int i = 0; s[i]; i++)
  {
    if(i%2==0)  t[j++] = s[i];
  }
  t[j]='\0';
}

int main(){
  char a[100],t[52];
  scanf("%s",&a);
  fun(t,a);
  printf("%s\n",t);
  return 0;
}
