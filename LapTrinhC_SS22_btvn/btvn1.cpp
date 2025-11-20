#include <stdio.h>
typedef struct {
    char name[50];
    int age;
    float grade;
} Student;
int main() {
    Student students[100];
    int count = 0;
    int choice;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap thong tin hoc sinh\n");
        printf("2. Hien thi thong tin hoc sinh\n");
        printf("3. Tinh diem trung binh\n");
        printf("0. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: {
                printf("Nhap so luong hoc sinh: ");
                scanf("%d", &count);

                for(int i = 0; i < count; i++) {
                    printf("\nHoc sinh %d:\n", i+1);
                    printf("Nhap ten: ");
                    getchar(); 
                    fgets(students[i].name, 50, stdin);
                    printf("Nhap tuoi: ");
                    scanf("%d", &students[i].age);
                    printf("Nhap diem: ");
                    scanf("%f", &students[i].grade);
                }
                break;
            }

            case 2: {
                printf("\n--- Danh sach hoc sinh ---\n");
                for(int i = 0; i < count; i++) {
                    printf("Hoc sinh %d:\n", i+1);
                    printf("Ten: %s", students[i].name);
                    printf("Tuoi: %d\n", students[i].age);
                    printf("Diem: %.2f\n", students[i].grade);
                }
                break;
            }

            case 3: {
                float sum = 0;
                for(int i = 0; i < count; i++) {
                    sum += students[i].grade;
                }
                if (count > 0)
                    printf("Diem trung binh: %.2f\n", sum / count);
                else
                    printf("Chua co du lieu!\n");
                break;
            }

            case 0:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while(choice != 0);

    return 0;
    
    
}

