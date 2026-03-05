#include <stdio.h>
#include <string.h>

// นิยามโครงสร้างสำหรับเก็บข้อมูลบัญชีผู้ใช้
typedef struct {
    char loginname[64];
    char password[64];
} account;

// นิยามโครงสร้างข้อมูลนักเรียนที่มีโครงสร้างบัญชีซ้อนอยู่ภายใน
typedef struct {
    char stdID[17];
    char nameSurname[25];
    account stdACC; // Nested Struct
} hoststd;

int main() {
    // กำหนดข้อมูลสมมติ 5 คน
    hoststd cs[5] = {
        {"66-040626-2686-9", "MR.A", {"user1", "passwd1"}},
        {"66-040626-0002-1", "MS.B", {"user2", "passwd2"}},
        {"66-040626-0003-2", "MR.C", {"user3", "passwd3"}},
        {"66-040626-0004-3", "MS.D", {"user4", "passwd4"}},
        {"66-040626-0005-4", "MR.E", {"user5", "passwd5"}}
    };

    char inputUser[64];
    char inputPass[64];
    int found = 0;

    // รับข้อมูลจากผู้ใช้
    printf("Username/Loginname: ");
    scanf("%s", inputUser);
    printf("Password: ");
    scanf("%s", inputPass);

    // ตรวจสอบข้อมูลในระบบ
    for (int i = 0; i < 5; i++) {
        // เข้าถึงข้อมูลผ่าน cs[i].stdACC.loginname และ password
        if (strcmp(cs[i].stdACC.loginname, inputUser) == 0 && 
            strcmp(cs[i].stdACC.password, inputPass) == 0) {
            printf("Welcome %s\n", cs[i].nameSurname);
            found = 1;
            break;
        }
    }

    // หากไม่พบข้อมูลที่ตรงกัน
    if (!found) {
        printf("Incorrect login or password\n");
    }

    return 0;
}