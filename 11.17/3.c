#include <stdio.h>

int fun(char a[100]){
  int k = 0;
  for (int i = 0; a[i]; i++)
  {
    int a1 = a[i]-'a',a2 = a[i] - 'A';
    if((a1>=0&&a1<=26)||(a2>=0&&a2<=26))  k++;
  }
  return k;
  
}

int main(){
  char a[100];
  scanf("%s",&a);
  printf("%d",fun(a));
  return 0;
}