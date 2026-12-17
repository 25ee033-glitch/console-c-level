
#include <stdio.h>

int main()
{
	int arr[ ]= {15, 12, 14,11,10,8 };
	int len=sizeof(arr)/sizeof(arr[10]);
	for(int i=0;i<len;i++){
	    for(int j=0;j<len-1;j++){
	    if(arr[j]>arr[j+1]){
	    int temp=arr[j];
		arr[j]=arr[j+1];
		arr[j+1]=temp;
	        
	    }
	}
		}
	for( int i=0; i<len; i++) {
		printf("%d ",arr[i]);
	}
	return 0;
}