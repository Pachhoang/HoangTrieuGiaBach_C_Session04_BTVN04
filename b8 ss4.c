#include<stdio.h>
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
    if(a+b>c && a+c>b && b+c>a){
        printf("3 so tren tao thanh 1 tam giac");
    }else{
        printf("3 so tren khong tao thanh 1 tam giac");
    }
    return 0;
}