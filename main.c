#include <stdio.h>

int main(void)
{
    int n;
    long i,k;
    k=0;
    scanf("%d", &n);
    if(n>=0){
        for(i=1;i<=n;i+=2){
            k+=i;
        }
        printf("%ld",k);
    }
    else{
        printf("NG");
    }
    return 0;
}
