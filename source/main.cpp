#include <cstdio>

#ifdef _WIN32
#include <Windows.h>
#endif

static void EnableAnsiColors()
{
#ifdef _WIN32
    
#endif
}

int main()
{
    HANDLE outputStreamHandle = GetStdHandle(STD_OUTPUT_HANDLE);
    if (outputStreamHandle == INVALID_HANDLE_VALUE)
    {
        return GetLastError();
    }

    DWORD mode = 0;
    if (GetConsoleMode(outputStreamHandle, &mode) == false)
    {
        return GetLastError();
    }

    mode |= ENABLE_VIRTUAL_TERMINAL_PROCESSING;
    if (SetConsoleMode(outputStreamHandle, mode) == false)
    {
        return GetLastError();
    }

    std::printf("\x1b[31mHello RED world.\x1b[0m\n");

    return 0;
}