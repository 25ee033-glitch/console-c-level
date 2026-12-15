
#include <stdio.h>

int main()
{
  int m,n;
  int sum=0;
  printf("enter the number:");
  scanf ("%d%d",&m,&n);
  int a[m][n],b[m][n] ;
  for( int i=0;i<m;i++){
  for( int j=0;j<n;j++){
      scanf("%d",&a[i][j]);
      
      
  }
  
}

 for( int i=0;i<m;i++){
  for( int j=0;j<n;j++){
      if(i==j||i+j==n-1){
      sum+=a[i][j];
      } 
      
  }
 }
 printf("%d\n",sum);
}