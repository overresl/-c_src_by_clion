#include <stdio.h>
#include <stdlib.h>

#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif

int main(void)
{
    for (int i = 0; i <= 100; i += 10) {
        printf("\r[%3d%%]", i);
        fflush(stdout);

#ifdef _WIN32
        Sleep(500);  // Windows 延时 500 毫秒
#else
        sleep(1);    // Unix/Linux 延时 1 秒
#endif
    }
    printf("\n");  // 最后换行

    return 0;
}