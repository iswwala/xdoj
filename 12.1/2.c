#include <stdio.h>
int main(){

  int n;
  scanf("%d",&n);
  typedef struct 
  {
    int num;
    char name[11];
    int a;
    int b;
    int c;
    double averge;
  }ST;
  ST st[100];
  for (int i = 0; i < n; i++)
  {
    scanf("%d %s %d %d %d",&st[i].num,&st[i].name,&st[i].a,&st[i].b,&st[i].c);
    st[i].averge = (st[i].a+st[i].b+st[i].c)/3.0;
  }
  
  for (int i = 0; i < n-1; i++)
    for (int j =i+1; j<n; j++)
    {
      if(st[j].averge>st[i].averge||(st[j].averge==st[i].averge && st[j].num<st[i].num)){
        ST t = st[i];
        st[i] = st[j];
        st[j] = t;
      }
    }
  for (int i = 0; i < n; i++)
  {
    printf("%d %s %.1f\n",st[i].num,st[i].name,st[i].averge);
  }

  return 0;
}