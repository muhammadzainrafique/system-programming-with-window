#include <windows.h>
#include <stdio.h>

int main() {
    STARTUPINFO si;
    PROCESS_INFORMATION pi;

    // Initialize structures
    ZeroMemory(&si, sizeof(si));
    si.cb = sizeof(si);

    ZeroMemory(&pi, sizeof(pi));

    // Command line must be writable
    char cmd[] = "notepad.exe";

    BOOL result = CreateProcess(
        NULL,           // Application name
        cmd,            // Command line
        NULL,           // Process security
        NULL,           // Thread security
        FALSE,          // Handle inheritance
        0,              // Creation flags
        NULL,           // Environment
        NULL,           // Current directory
        &si,            // Startup info
        &pi             // Process info
    );

    if (result) {
        printf("Process created successfully!\n");
        printf("Process ID: %lu\n", pi.dwProcessId);
        printf("Thread ID: %lu\n", pi.dwThreadId);
        printf("Handle to Process: %p\n", pi.hProcess);
        printf("Handle to Thread: %p\n", pi.hThread);

        // Close handles
        CloseHandle(pi.hProcess);
        CloseHandle(pi.hThread);
    } else {
        printf("Failed to create process.\n");
    }

    return 0;
}
