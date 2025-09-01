#include <stdio.h>
int main(){
  typedef struct 
  {
   int a;
   int b;
  }NUM;
  int n;
  NUM num[1000];
  scanf("%d",&n);
  for (int i = 0; i < n; i++)
  {
    scanf("%d",&num[i].a);
  }
  for (int i = 0; i < n; i++)
  {
    int t = num[i].a,sum = 0;
    while(t>0){
      sum += t%10;
      t /= 10;
    }
    num[i].b = sum;
  }
  
  for (int i = 0; i < n-1; i++)
  {
    for (int j=i+1; j < n; j++)
    {
      if(num[j].b>num[i].b||(num[j].b==num[i].b&&num[j].a<num[i].a)){
        NUM t = num[j];
        num[j] = num[i];
        num[i] = t;
      }
    }
  }
  
  for (int  i = 0; i < n; i++)
  {
    printf("%d %d\n",num[i].a,num[i].b);
  }
  return 0;
}