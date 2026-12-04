#include <stdio.h>

int main() {
int row,cul,mat[10][10],mat2[10][10],sum[10][10];
printf("Enter row and cul size");
scanf("%d",&row);
scanf("%d",&cul);
printf("Enter 1 st matrix");
for(int i=0;i<row;i++){
    for(int j=0;j<cul;j++){
        scanf("%d",&mat[i][j]);
    }
}
printf("Enter 2nd matrix");
for(int i=0;i<row;i++){
    for(int j=0;j<cul;j++){
        scanf("%d",&mat2[i][j]);
    }
}
for(int i=0;i<row;i++){
    for(int j=0;j<cul;j++){
       sum[i][j]= mat[i][j]+mat2[i][j];
    }
}
printf("Sum is\n ");
for(int i=0;i<row;i++){
    for(int j=0;j<cul;j++){
        printf("%d ",sum[i][j]);
    }
    printf("\n");
}
    return 0;
}