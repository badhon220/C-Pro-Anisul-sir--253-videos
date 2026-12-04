 #include <stdio.h>
 
 int main() {
 int arr[]={10,34,40,44,4,6};
 int n,count=0;;
 printf("Enter to search");
 scanf("%d",&n);
 for(int i=0; i<6;i++){
    if(arr[i]==n){
        count++;
        break;
    }

 }
 if(count==1){
    printf("Found");
 }
 else
 printf("NOt found");
    return 0;
 }