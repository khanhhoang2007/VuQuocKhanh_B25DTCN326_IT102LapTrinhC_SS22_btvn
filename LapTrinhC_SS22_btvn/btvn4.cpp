#include <stdio.h>
#include <string.h>
typedef struct {
    int ngay, thang, nam;
} Ngay;
typedef struct {
    char maDon[20];
    char tenKH[50];
    Ngay ngayDat;
    double tongTien;
    char trangThai[30];  
} DonHang;
void nhapDonHang(DonHang *dh) {
    getchar();
    printf("Ma don hang: ");      fgets(dh->maDon, 20, stdin);
    printf("Ten khach hang: ");   fgets(dh->tenKH, 50, stdin);
    printf("Ngay dat (ngay thang nam): ");
    scanf("%d %d %d", &dh->ngayDat.ngay, &dh->ngayDat.thang, &dh->ngayDat.nam);

    printf("Tong tien: ");
    scanf("%lf", &dh->tongTien);
    getchar();

    printf("Trang thai (Dang xu ly / Da giao / Huy): ");
    fgets(dh->trangThai, 30, stdin);
}
void hienThiDon(DonHang dh) {
    printf("Ma don: %s", dh.maDon);
    printf("Ten KH: %s", dh.tenKH);
    printf("Ngay dat: %02d/%02d/%04d\n", dh.ngayDat.ngay, dh.ngayDat.thang, dh.ngayDat.nam);
    printf("Tong tien: %.2lf\n", dh.tongTien);
    printf("Trang thai: %s\n", dh.trangThai);
}
int timDon(DonHang ds[], int n, char ma[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(ds[i].maDon, ma) == 0)
            return i;
    }
    return -1;
}

int main() {
    DonHang ds[100];
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap thong tin don hang\n");
        printf("2. Hien thi danh sach don hang\n");
        printf("3. Cap nhat trang thai don hang\n");
        printf("4. Xoa don hang theo ma\n");
        printf("5. Sap xep don hang theo tong tien\n");
        printf("6. Tim don hang theo ma\n");
        printf("0. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("\nNhap so luong don hang: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("\nDon hang %d:\n", i + 1);
                    nhapDonHang(&ds[i]);
                }
                break;

            case 2:
                printf("\n--- DANH SACH DON HANG ---\n");
                for (int i = 0; i < n; i++) {
                    printf("\nDon hang %d:\n", i + 1);
                    hienThiDon(ds[i]);
                }
                break;

            case 3: {
                char ma[20];
                getchar();
                printf("Nhap ma don hang can cap nhat: ");
                fgets(ma, 20, stdin);

                int pos = timDon(ds, n, ma);
                if (pos == -1) {
                    printf("Khong tim thay don hang!\n");
                } else {
                    printf("Nhap trang thai moi: ");
                    fgets(ds[pos].trangThai, 30, stdin);
                    printf("Cap nhat thanh cong!\n");
                }
                break;
            }

            case 4: {
                char ma[20];
                getchar();
                printf("Nhap ma don hang can xoa: ");
                fgets(ma, 20, stdin);

                int pos = timDon(ds, n, ma);
                if (pos == -1) {
                    printf("Khong tim thay don hang!\n");
                } else {
                    for (int i = pos; i < n - 1; i++)
                        ds[i] = ds[i + 1];
                    n--;
                    printf("Da xoa thanh cong!\n");
                }
                break;
            }

            case 5:
                for (int i = 0; i < n - 1; i++)
                    for (int j = i + 1; j < n; j++)
                        if (ds[i].tongTien > ds[j].tongTien) {
                            DonHang temp = ds[i];
                            ds[i] = ds[j];
                            ds[j] = temp;
                        }
                printf("Da sap xep xong!\n");
                break;

            case 6: {
                char ma[20];
                getchar();
                printf("Nhap ma don hang can tim: ");
                fgets(ma, 20, stdin);

                int pos = timDon(ds, n, ma);
                if (pos == -1)
                    printf("Khong tim thay don hang!\n");
                else {
                    printf("\nThong tin don hang:\n");
                    hienThiDon(ds[pos]);
                }
                break;
            }

            case 0:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 0);



    return 0;
    
    
}

