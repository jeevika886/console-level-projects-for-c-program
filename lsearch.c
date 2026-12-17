#include <stdio.h>

int main()
{
   int arr[]={2,5,7,8,4,1,11,6};
   int target = 3;
for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++){
    if(target==arr[i]){
        printf("Found");
        return 0;
    }
}
printf("Not Found");
   
}