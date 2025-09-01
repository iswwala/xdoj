#include <stdio.h>
int main(){
  int n;
  scanf("%d",&n);
  typedef struct 
  {
    char name[21];
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    int s;
  }ST;
  ST st[100];
  for (int i = 0; i < n; i++)
  {
    scanf("%s %d %d %d %d %d %d",&st[i].name,&st[i].a,&st[i].b,&st[i].c,&st[i].d,&st[i].e,&st[i].f);
    st[i].s = st[i].a+st[i].b+st[i].c+st[i].d+st[i].e+st[i].f;
  }
  
  for (int i = 0; i < n-1; i++)
    for (int j = i+1; j < n; j++)
    {
      if(st[j].s>st[i].s||(st[j].s==st[i].s && st[j].f>st[i].f)){
        ST t = st[i];
        st[i] = st[j];
        st[j] = t;
      }
    }
  
  for (int i = 0; i < n; i++)
  {
    printf("%s %d %d\n",st[i].name,st[i].s,st[i].f);
  }
  
  
  
  return 0;
}