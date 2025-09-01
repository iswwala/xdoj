#include <stdio.h>
int main(){
  int n;
  scanf("%d",&n);
  typedef struct 
  {
    char name[12];
    double j;
    double f;
    double z;
    double s;
  }WAGE;
  WAGE wage[101];
  for (int i = 0; i < n; i++)
  {
    scanf("%s %lf %lf %lf",&wage[i].name,&wage[i].j,&wage[i].f,&wage[i].z);
    wage[i].s = wage[i].j - wage[i].z + wage[i].f;
  }
  for (int i = 0; i < n; i++)
  {
    printf("%s %.2f\n",wage[i].name,wage[i].s);
  }
  
  return 0;
}