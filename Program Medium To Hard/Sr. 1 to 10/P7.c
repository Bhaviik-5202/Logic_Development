#include <stdio.h>
int main() {

    int hourang, minang, angle;

    int hour, min;
    printf("Enter Hours : ");
    scanf("%d", &hour);

    printf("Enter Minues : ");
    scanf("%d", &min);

    if ( hour >= 12) {
        hour = hour - 12;
    }

    hourang = (hour * 30) + (min * 0.5);
    minang = min * 6;
    

    if (hourang > minang)
        angle = hourang - minang;
    else
        angle = minang - hourang;

    if (angle > 180)
        angle = 360 - angle;

    printf("Smaller angle between clock hands = %d degrees\n", angle);

    return 0;
}