#include<stdio.h>
int main(){
    int songuyen;
    printf("Nhap so nguyen: ");
    scanf("%d", &songuyen);
    if(songuyen>0){
        printf("Day la so duong");
    }else if(songuyen==0){
        printf("Day la so 0");
    }else{
        printf("Day la so am");
    }
    return 0;
}