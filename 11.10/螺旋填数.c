#include <stdio.h>
int main(){
  int m,n,a[20][20];
  scanf("%d%d",&m,&n);
  int u=0,d=m-1,l=0,r=n-1,k=0;
  while(u<=d||l<=r){
    for (int i = l; i <= r && u<=d; i++) a[u][i]=++k;
    u++;
    for (int i = u; i <= d && r>=l; i++)  a[i][r]=++k;
    r--;
    for (int i = r; i >= l && u<=d; i--) a[d][i]=++k;
    d--;
    for (int i = d; i >= u && r>=l; i--) a[i][l]=++k;
    l++;
    
  }
  for (int i = 0; i < m; i++){
    for (int j = 0; j < n; j++)
      printf("%d ",a[i][j]);
    printf("\n");
  }
  return 0;
}