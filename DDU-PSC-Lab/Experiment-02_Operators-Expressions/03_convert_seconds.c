// Roll No: IT106
#include <stdio.h>

int main(void) {
    int totalSeconds, hours, minutes, seconds;
    printf("Enter total seconds: ");
    scanf("%d", &totalSeconds);

    if (totalSeconds < 0) {
        printf("Seconds cannot be negative.\n");
        return 1;
    }

    hours = totalSeconds / 3600;
    minutes = (totalSeconds % 3600) / 60;
    seconds = totalSeconds % 60;

    printf("%02d:%02d:%02d\n", hours, minutes, seconds);
    return 0;
}
