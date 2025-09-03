#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>
#include <time.h>

// #include <windows.h>

int main()
{
    time_t rawtime = 0; // January, 1st 1970 (epoch)
    struct tm *ptime = NULL;
    bool isrunning = true;

    while (isrunning)
    {
        time(&rawtime);

        ptime = localtime(&rawtime);

        printf("\r%02d:%02d:%02d", ptime->tm_hour, ptime->tm_min, ptime->tm_sec);

        sleep(1); // Sleep(1000);
    }

    return 0;
}
