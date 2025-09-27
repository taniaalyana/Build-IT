#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    int A, B;
    int X=0;
    scanf("%d", &A);
    scanf("%d", &B);
    for(int i=A; i<=B; i++){
    X=X+i;
    }
    printf("%d", X);
    return 0;
}