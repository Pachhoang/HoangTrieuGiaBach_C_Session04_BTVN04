#include <stdio.h>
int main(){
    int a;
    int b;
    int c;
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);
    printf("Nhap c: ");
    scanf("%d", &c);
        if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }
    if (b > c) {
        int temp = b;
        b = c;
        c = temp;
    }
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }
    
    // In kết quả
    printf("Cac so sau khi sap xep: %d %d %d\n", a, b, c);
    return 0;
}