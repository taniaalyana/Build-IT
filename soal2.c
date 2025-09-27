#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    int x;
    scanf("%d", &x);
    for(int i=1; i<=10; i++){
    printf("%d x %d = %d\n", x, i, x*i);
    }
}