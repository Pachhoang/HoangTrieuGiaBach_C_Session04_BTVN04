#include<stdio.h>
int main(){
    int chi_so_dien_dau_thang;
    int chi_so_dien_cuoi_thang;
    printf("Nhap chi so dien dau thang: ");
    scanf("%d", &chi_so_dien_dau_thang);
    printf("Nhap chi so dien cuoi thang: ");
    scanf("%d", &chi_so_dien_cuoi_thang);
    int so_tien_dien_tieu_thu=chi_so_dien_cuoi_thang - chi_so_dien_dau_thang;
    printf("So tien dien tieu thu: %d kWh", so_tien_dien_tieu_thu);
    printf("\n");
    if(0<=so_tien_dien_tieu_thu && so_tien_dien_tieu_thu<50){
        printf("So tien dien phai tra: %d VND", so_tien_dien_tieu_thu*10000);
    }else if(50<=so_tien_dien_tieu_thu && so_tien_dien_tieu_thu<100){
        printf("So tien dien phai tra: %d VND", so_tien_dien_tieu_thu*15000);
    }else if(100<=so_tien_dien_tieu_thu && so_tien_dien_tieu_thu<150){
        printf("So tien dien phai tra: %d VND", so_tien_dien_tieu_thu*20000);
    }else if(150<=so_tien_dien_tieu_thu && so_tien_dien_tieu_thu<200){
        printf("So tien dien phai tra: %d VND", so_tien_dien_tieu_thu*25000);
    }else if(200<=so_tien_dien_tieu_thu){
        printf("So tien dien phai tra: %d VND", so_tien_dien_tieu_thu*30000);
    }
    return 0;
}