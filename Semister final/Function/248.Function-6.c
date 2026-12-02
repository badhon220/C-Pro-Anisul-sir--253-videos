 #include <stdio.h>
 void max(int x[]){
    int i=0;
    int max=x[0];
    for(i=1;i<5;i++){
        if(x[0]<x[i]){
            max=x[i];
        }
    }
    printf("%d",max);
 }
 int main() {
 int arr[]={3,4,5,4,5};
 max(arr);

    return 0;
 }