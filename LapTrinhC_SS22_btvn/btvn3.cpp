#include <stdio.h>
#include <string.h>

typedef struct {
    int ngay, thang, nam;
} NgaySinh;

typedef struct {
    char maSV[20];
    char hoTen[50];
    NgaySinh dob;
    char diaChi[100];
    char dienThoai[20];
} SinhVien;

void nhapSinhVien(SinhVien *sv) {
    getchar();
    printf("Ma sinh vien: ");          fgets(sv->maSV, 20, stdin);
    printf("Ho ten: ");                fgets(sv->hoTen, 50, stdin);
    printf("Ngay sinh (d m y): ");     scanf("%d %d %d", &sv->dob.ngay, &sv->dob.thang, &sv->dob.nam);
    getchar();
    printf("Dia chi: ");               fgets(sv->diaChi, 100, stdin);
    printf("Dien thoai: ");            fgets(sv->dienThoai, 20, stdin);
}

void hienThiSinhVien(SinhVien sv) {
    printf("Ma SV: %s", sv.maSV);
    printf("Ho Ten: %s", sv.hoTen);
    printf("Ngay sinh: %02d/%02d/%04d\n", sv.dob.ngay, sv.dob.thang, sv.dob.nam);
    printf("Dia chi: %s", sv.diaChi);
    printf("Dien thoai: %s\n", sv.dienThoai);
}

int timTheoMa(SinhVien ds[], int n, char ma[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(ds[i].maSV, ma) == 0)
            return i;
    }
    return -1;
}

int main() {
    SinhVien ds[100];
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap danh sach sinh vien\n");
        printf("2. Hien thi danh sach\n");
        printf("3. Them sinh vien vao cuoi\n");
        printf("4. Xoa sinh vien theo ma\n");
        printf("5. Cap nhat sinh vien theo ma\n");
        printf("6. Sap xep theo ho ten (A-Z)\n");
        printf("7. Tim sinh vien theo ma\n");
        printf("0. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("Nhap so luong sinh vien: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("\nSinh vien %d:\n", i + 1);
                    nhapSinhVien(&ds[i]);
                }
                break;

            case 2:
                printf("\n--- DANH SACH SINH VIEN ---\n");
                for (int i = 0; i < n; i++) {
                    printf("\nSinh vien %d:\n", i + 1);
                    hienThiSinhVien(ds[i]);
                }
                break;

            case 3:
                printf("\nThem sinh vien moi:\n");
                nhapSinhVien(&ds[n]);
                n++;
                break;

            case 4: {
                char ma[20];
                getchar();
                printf("Nhap ma sinh vien can xoa: ");
                fgets(ma, 20, stdin);

                int pos = timTheoMa(ds, n, ma);
                if (pos == -1) {
                    printf("Khong tim thay!\n");
                } else {
                    for (int i = pos; i < n - 1; i++)
                        ds[i] = ds[i + 1];
                    n--;
                    printf("Da xoa!\n");
                }
                break;
            }

            case 5: {
                char ma[20];
                getchar();
                printf("Nhap ma sinh vien can cap nhat: ");
                fgets(ma, 20, stdin);

                int pos = timTheoMa(ds, n, ma);
                if (pos == -1) {
                    printf("Khong tim thay!\n");
                } else {
                    printf("Nhap thong tin moi:\n");
                    nhapSinhVien(&ds[pos]);
                }
                break;
            }

            case 6:
                for (int i = 0; i < n - 1; i++)
                    for (int j = i + 1; j < n; j++)
                        if (strcmp(ds[i].hoTen, ds[j].hoTen) > 0) {
                            SinhVien tmp = ds[i];
                            ds[i] = ds[j];
                            ds[j] = tmp;
                        }
                printf("Da sap xep!\n");
                break;

            case 7: {
                char ma[20];
                getchar();
                printf("Nhap ma can tim: ");
                fgets(ma, 20, stdin);

                int pos = timTheoMa(ds, n, ma);
                if (pos == -1) printf("Khong tim thay!\n");
                else hienThiSinhVien(ds[pos]);
                break;
            }

            case 0:
                printf("Thoat.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 0);

    return 0;
}

