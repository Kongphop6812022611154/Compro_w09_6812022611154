#include <stdio.h>

int main() {
    int start, stop;    // กำหนดตัวแปรสำหรับเก็บค่าตัวเลขเริ่มต้นและสิ้นสุด
    while (1) { // ลูปเพื่อรับค่าจนกว่าจะถูกต้อง
        printf("start number: ");   // รับค่าตัวเลขเริ่มต้น
        scanf("%d", &start);    // ตรวจสอบค่าตัวเลขเริ่มต้น

        printf("stop number: ");    // รับค่าตัวเลขสิ้นสุด
        scanf("%d", &stop);   // ตรวจสอบค่าตัวเลขสิ้นสุด
        if (start < stop) { // หากว่าค่าตัวเลขเริ่มต้นน้อยกว่าค่าตัวเลขสิ้นสุด
            break;  // ออกจากลูปถ้าค่าถูกต้อง
        } else if (start == stop) { // หากค่าตัวเลขเริ่มต้นเท่ากับค่าตัวเลขสิ้นสุด
            printf("Your Start number is equal to Stop number, please try again!\n\n");     //แสดงข้อความแจ้งเตือนว่า Your Start number is equal to Stop number, please try again!
        } else {    // หากค่าตัวเลขเริ่มต้นมากกว่าค่าตัวเลขสิ้นสุด
            printf("Your Start number is greater than Stop number, please try again!\n\n");   // แสดงข้อความแจ้งเตือนว่า Your Start number is greater than Stop number, please try again!
        }
    }
        printf("start number is %d and stop number is %d\n", start, stop);  // แสดงค่าตัวเลขเริ่มต้นและค่าตัวเลขสิ้นสุด
        printf("-------------\n");  // แสดงเส้นคั่น
        printf("sequence from start to stop: ");    // แสดงข้อความ sequence from start to stop:
    for (int i = start; i <= stop; i++) {   // ลูปเพื่อแสดงค่าตัวเลขจากค่าตัวเลขเริ่มต้นถึงค่าตัวเลขสิ้นสุด
        printf("%d ", i);   // แสดงค่าตัวเลข
    }
        printf("\nThank you\n");    // แสดงข้อความ Thank you

    return 0;   // คืนค่า 0
}