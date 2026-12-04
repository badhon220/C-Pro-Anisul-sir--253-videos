#include <stdio.h>

int main() {
int row,cul,mat[10][10];
printf("Enter row and cul size");
scanf("%d",&row);
scanf("%d",&cul);
for(int i=0;i<row;i++){
    for(int j=0;j<cul;j++){
        scanf("%d",&mat[i][j]);
    }
}
for(int i=0;i<row;i++){
    for(int j=0;j<cul;j++){
        printf("%d",mat[i][j]);
    }
    printf("\n");
}
    return 0;
}