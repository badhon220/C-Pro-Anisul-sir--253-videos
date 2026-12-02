#include <stdio.h>
void display(int x[]){
    int i=0;
    for(i=0;i<5;i++){
        printf("%d ",x[i]);
    }
}
int main() {
int num[]={3,4,5,6,6};
display(num);
    return 0;
}