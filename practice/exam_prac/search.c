#include <stdio.h>

int main() {
int a[]={20,303,49,8,49,494,75,75,84,84,8,433,};
int n,cout=0;
printf("Enter numer to search");
scanf("%d",&n);
for(int i=0;i<10;i++){
    if(n==a[i]){
        cout++;
    }
}
if(cout>0){ printf("Is alive");}
else {
printf("Not");
}

    return 0;
}