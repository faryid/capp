#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <stdbool.h>

int main()
{
    int hour, min, sec;
    hour = min = sec = 0;
    bool isrunning = true;

    while (isrunning)
    {
        // system("cls");
        printf("\r%02d:%02d:%02d", hour, min, sec);
        // fflush(stdout);
        sec++;

        if (sec == 60)
        {
            min++;
            sec = 0;
        }

        if (min == 60)
        {
            hour++;
            min = 0;
        }

        if (hour == 24)
        {
            hour = min = sec = 0;
        }
        sleep(1);
    }

    return 0;
}
