#include <stdio.h>

int main() {
char n[]="Welcome to uftb22@gmail";
int i=0,alp=0,dig=0,spc=0;
while(n[i]!='\0'){
if(('a'<=n[i] && 'z'>=n[i]) ||('A'<=n[i] && 'Z'>=n[i])){
    alp++;
}
else if('0'<=n[i]&&n[i]<='9'){
dig++;
}
else{
    spc++;
}
i++;
}
printf("ALpha is %d, Digit is %d, Spicial charecter %d",alp,dig,spc);
    return 0;
}