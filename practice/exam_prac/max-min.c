#include <stdio.h>

int main() {
int a;
printf("Enter size of arry");
scanf("%d",&a);
int arr[a];
for(int i=0;i<a;i++){
    scanf("%d",&arr[i]);
}
int max =arr[0],min =arr[0];
for(int i=0;i<a;i++){
    if(max<arr[i]){
        max= arr[i];
    }
    if(min >arr[i]){
        min =arr[i];
    }
}
printf("Max is %d\n Min is %d",max,min);



    return 0;
}