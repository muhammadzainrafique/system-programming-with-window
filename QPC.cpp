#include <windows.h>
#include <iostream>
using namespace std;

DWORD WINAPI ThreadFunc(LPVOID lpParam)
{
    for (int i = 0; i < 1000000; i++);
    return 0;
}

int main()
{
    LARGE_INTEGER freq, start, end;

    QueryPerformanceFrequency(&freq);
    QueryPerformanceCounter(&start);

    HANDLE hThread = CreateThread(NULL,
    0, ThreadFunc, NULL, 0, NULL);
    WaitForSingleObject(hThread,
    INFINITE);

    QueryPerformanceCounter(&end);

    double timeTaken = 
        (double)(end.QuadPart - 
    start.QuadPart) / freq.QuadPart;

    cout << "Thread Execution Time = "
    << timeTaken << " seconds";

    CloseHandle(hThread);
    return 0;
}