#include <stdio.h>
int main() {
    int a, b;
    printf("nhap so nguyen a: ");
    scanf("%d", &a);
    
    printf("nhap so nguyen b: ");
    scanf("%d", &b);
    if (a > b) {
        printf("so lon hon la: %d\n", a);
    }else if (b > a) {
        printf("so lon hon la: %d\n", b);
    }else {
        printf("hai so bang nhau.\n");
        
    }
    return 0;
 }
