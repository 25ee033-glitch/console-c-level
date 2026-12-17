
#include <stdio.h>

int main()
{
    int arr[ ]={1,2,3,4,5,6,7,8,9};
    int target =29;
    for(int i=0;i<arr[8];i++){
      if(target==arr[i])
      {
          printf("found");
           return 0;
           
      }
    }
    printf(" not found");
        
      return 0;
}