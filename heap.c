#include <windows.h>
#include <stdio.h>
DWORD WINAPI ThreadFunc(LPVOID param) {
    int *p = (int*)param; // cast parameter to int pointer
    *p += 1;
    return 0;
}

int main() {
    int *shared = (int*)malloc(sizeof(int));
    *shared = 0;

    //parameters of createThread:
    // security attributes, stack size, thread function, thread parameter, creation flags, thread identifier
    CreateThread(NULL, 0, ThreadFunc, shared, 0, NULL); 
    CreateThread(NULL, 0, ThreadFunc, shared, 0, NULL);

    Sleep(1000);
    printf("%d\n", *shared);
}
