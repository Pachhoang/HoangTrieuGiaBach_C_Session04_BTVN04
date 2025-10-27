#include<stdio.h>
int main(){
    int so_thu_nhat;
    int so_thu_hai;
    int so_thu_ba;
    printf("Nhap so thu nhat: ");
    scanf("%d", &so_thu_nhat);
    printf("Nhap so thu hai: ");
    scanf("%d", &so_thu_hai);
    printf("Nhap so thu ba: ");
    scanf("%d", &so_thu_ba);
    if(so_thu_ba > so_thu_nhat && so_thu_ba < so_thu_hai){
        printf("So thu ba nam giua so thu nhat va so thu hai");
    }else{
        printf("So thu ba khong nam giua so thu nhat va so thu hai");
    }
    return 0;
}