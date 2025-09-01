#include <stdio.h>
int number(int n){
   int num=0;
   int m=0;
   while(n>0){
       m=n%10;
       if(m%2==0){
           num++;
       }
       n=n/10;
   }
       return num;
}

int oushuhe(int n){
    int sum=0;
   int m=0;
   while(n>0){
       m=n%10;
       if(m%2==0){
           sum+=m;
       }
       n=n/10;
   }
       return sum;
}

int panduan(int n,int a[],int t){
    int max=a[0];
    for(int i=0;i<t;i++){
        if(max<a[i]){
            max=a[i];
        }
    }
    return n==max;
}

int main(){
    int n;
    scanf("%d",&n);
    int a[21];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int b[21];
    int c[21];
    for(int i=0;i<n;i++){
        b[i]=number(a[i]);
        c[i]=oushuhe(a[i]);
    }
    int num=0;
    for(int i=0;i<n;i++){
        if(panduan(b[i],b,n)&&panduan(c[i],c,n)){
           num++;        
        }
    }
    if(num==0){
        printf("No");
    }
    else{
        for(int i=0;i<n;i++){
        if(panduan(b[i],b,n)&&panduan(c[i],c,n)){
               printf("Yes %d %d %d",a[i],b[i],c[i]);    
               break;
        }
    }
}
    return 0;    
}