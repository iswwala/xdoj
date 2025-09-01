#include <stdio.h>

void pollute(char a[100][100],int m,int n,int i,int j)
{
  if(a[i][j]=='P'){
    return;
  }
  else
  {
    a[i][j] = 'P';
  }
  for (int ii = -1; ii <= 1; ii++)
  {
    for (int jj = -1; jj <= 1; jj++)
    {
      if((i+ii>=0 && i+ii<m) && (j+jj>=0 && j+jj<n) && ii*jj!=1){
          pollute(a,m,n,i+ii,j+jj);
        }
    }
  }
}
int main(){
  int m,n;
  char a[100][100];
  scanf("%d", &m);
  scanf("%d", &n);
  for (int i = 0; i < m; i++)
    for (int j = 0; j < n; j++)
      scanf(" %c",&a[i][j]);

  int sum = 0;
  for (int i = 0; i < m; i++){
    for (int j = 0; j < n; j++){
      if(a[i][j]=='C'){
        sum++;
        pollute(a,m,n,i,j);
      }
    }
  }
  printf("%d",sum);
    
  
  return 0;
}