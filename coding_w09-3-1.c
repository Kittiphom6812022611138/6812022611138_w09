#include <stdio.h>
int main() {
    int i = 1;

    while (i <= 10) {
        if (i == 6) {
            i++;        
            continue; 
        }
        printf("%d ", i);
        i++;
    }
    return 0;
}
//ทั้ง 3 คำสั่งมีการทำงานเหมือนกัน คือจะแสดงเลข 1-10 แต่จะข้ามเลข 6 เพราะว่ามีคำสั่ง (i == 6) 