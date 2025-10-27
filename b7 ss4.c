#include<stdio.h>
int main(){
    int nam;
    printf("Nhap nam: ");
    scanf("%d", &nam);
    if(nam & 400 == 0){
        printf("Day la nam nhuan");
    }else if(nam % 4 == 0 && nam % 100 != 0){
        printf("Day la nam nhuan");
    }else{
        printf("Day khong phai nam nhuan");
    }
    return 0;
}