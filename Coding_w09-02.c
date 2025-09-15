#include <stdio.h>

int main() {
    int sum, p, x, y;    //กำหนดตัวแปร sum, p, x, y
    sum = 0;    //กำหนดค่าเริ่มต้นของ sum เป็น 0
    for (x = 1, y = 1; x * y <= 15; x++, y += 2) { //ลูป for โดยที่ x เริ่มต้นที่ 1 และ y เริ่มต้นที่ 1
        p = x * y;  // p = x คูณ y
        sum = sum + p;  //sum = sum + p
        printf("%d * %d = %d\n", x, y, p); //แสดงผลการคูณ
    }
    printf("summation of x * y = %d\n", sum); //แสดงข้อความ summation of x * y = ผลรวมของ x คูณ y
    
    return 0;   // คืนค่า 0
}