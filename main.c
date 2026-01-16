#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "sendData.h"

int main(void)
{
    srand((unsigned)time(NULL));

    int v1 = rand() % 101;
    int v2 = rand() % 101;

    char data[128];

#ifdef _MSC_VER
    sprintf_s(data, sizeof(data), "user=student&v1=%d&v2=%d", v1, v2);
#else
    snprintf(data, sizeof(data), "user=student&v1=%d&v2=%d", v1, v2);
#endif

    sendData(data);
    printf("Sent: %s\n", data);

    return 0;
}
