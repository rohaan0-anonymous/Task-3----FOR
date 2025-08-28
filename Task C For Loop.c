#include <stdio.h>
int main(){
    int i,z;
    scanf("%d",&i);
    for(i=1;i<=5;i++){
        printf("Table of %d\n",i);
        for(z=1;z<=10;z++){
            printf("%d x %d = %d\n",i,z,i*z);
        }
        printf("\n");
    }
    return 0;
}

