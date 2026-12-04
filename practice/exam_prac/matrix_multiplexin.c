#include <stdio.h>

int main() {
int row1,cul1,row2,cul2,first[10][10],second[10][10],sum=0,mul[10][10];
printf("Enter 1 st amtrix row");
scanf("%d",&row1);
printf("Enter 1st amtrix cul");
scanf("%d",&cul1);
printf("Enter 2nd amtrix row");
scanf("%d",&row2);
printf("Enter 2nd  amtrix cul");
scanf("%d",&cul2);
while(cul1!=row2){
    printf("EROR ENTER AGAIN");
    printf("Enter 1 st amtrix row");
scanf("%d",&row1);
printf("Enter 1st amtrix cul");
scanf("%d",&cul1);
printf("Enter 2nd amtrix row");
scanf("%d",&row2);
printf("Enter 2nd  amtrix cul");
scanf("%d",&cul2);
}
printf("1st matrix");
for(int i=0;i<row1;i++){
    for(int j=0;j<cul1;j++){
        scanf("%d",&first[i][j]);
    }
}
printf("2 nd matrix");
for(int i=0;i<row2;i++){
    for(int j=0;j<cul2;j++){
        scanf("%d",&second[i][j]);
    }
}
// MULtiplication
for(int i=0;i<row1;i++){
    for(int j=0;j<cul2;j++){
        for(int k=0;k<cul1;k++){
            sum=sum+first[i][k]*second[k][j];
        }
mul[i][j]=sum;
sum=0;

    }
}
for(int i=0;i<row1;i++){
    for(int j=0;j<cul2;j++){
printf("%d",mul[i][j]);
    }
    printf("\n");
}
    return 0;
}