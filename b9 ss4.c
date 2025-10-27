#include <stdio.h>
int laNamNhuan(int nam) {
    return (nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0);
}
int main() {
    int ngay, thang, nam;
        printf("Nhap ngay, thang, nam: ");
    scanf("%d %d %d", &ngay, &thang, &nam);
    
    int hopLe = 1;
        if (thang < 1 || thang > 12) {
        hopLe = 0;
    } else {
        int maxNgay;
        if (thang == 2) {
            maxNgay = laNamNhuan(nam) ? 29 : 28;
        } else if (thang == 4 || thang == 6 || thang == 9 || thang == 11) {
            maxNgay = 30;
        } else {
            maxNgay = 31;
        }
        
        if (ngay < 1 || ngay > maxNgay) {
            hopLe = 0;
        }
    }
        if (hopLe) {
        printf("Ngay thang nam hop le\n");
    } else {
        printf("Ngay thang nam khong hop le\n");
    }
    
    return 0;
}
