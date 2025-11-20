#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student students[50] = {
        {1,"Nguyen Van A", 20, "0123456789"},
        {2,"Tran Thi B",   21, "0987654321"},
        {3,"Le Van C",     19, "0901234567"},
        {4,"Pham Thi D",   22, "0912345678"},
        {5,"Hoang Van E",  18, "0934567890"}
    };

    int currentLength = 5;  

   
    printf("Them sinh vien moi\n");

    struct Student newStudent;

    
    newStudent.id = currentLength + 1;

    getchar();

    
    printf("Nhap ten: ");
    fgets(newStudent.name, sizeof(newStudent.name), stdin);

    
    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);
    printf("Nhap so dien thoai: ");
    scanf("%s", newStudent.phoneNumber);
    students[currentLength] = newStudent;
    currentLength++;

    printf("\nDa them sinh vien thanh cong!\n");

   
    printf(" Danh sach sinh vien ");
    for (int i = 0; i < currentLength; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Ten: %s", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("So dien thoai: %s\n", students[i].phoneNumber);
        
    }

    return 0;
}
