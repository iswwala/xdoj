#include <stdio.h>
#include <string.h>
int num(char a[]){
  int num = 1;
  for (int i = 0; a[i]; i++)
  {
    if(a[i]==' '){
      num++;
    }
  }
  return num;
}

char *biggest(char a[],char max[]){
  char t[41][12]={0};
  int k = 0,m = 0;
  for (int i = 0; i < strlen(a); i++)
  {
    if(a[i]==' '){
      t[m][k]='\0';
      k = 0;
      m++;
    }else{
      t[m][k++]=a[i];
    }
  }
  t[m][k]='\0';
  strcpy(max,t[0]);
  for (int i = 1; i <= m; i++)
  {
    if(strcmp(t[i],max)>0){
      strcpy(max,t[i]);
    }
  }
  return max;
  
}

char *longest(char a[],char max[]){
  char t[41][12]={0};
  int k = 0,m = 0;
  for (int i = 0; i < strlen(a); i++)
  {
    if(a[i]==' '){
      t[m][k]='\0';
      k = 0;
      m++;
    }else{
      t[m][k++]=a[i];
    }
  }
  t[m][k]='\0';
  strcpy(max,t[0]);
  for (int i = 1; i <= m; i++)
  {
    if(strlen(t[i])>strlen(max))  strcpy(max,t[i]);
  }
  
  return max;
}

int main(){
  char a[101];
  char m1[11],m2[11];
  gets(a);
  printf("%d %s %s",num(a),biggest(a,m1),longest(a,m2));
  return 0;
}