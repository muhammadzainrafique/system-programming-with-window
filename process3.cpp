#include <Windows.h>
#include <iostream>
#include <tchar.h>

using namespace std;

int main()
{
    STARTUPINFO si = {0};
    PROCESS_INFORMATION pi = {0};
    BOOL bProcess;
    
    // Initialize STARTUPINFO structure
    si.cb = sizeof(si);
    
    // Create process - Fixed version
    bProcess = CreateProcess(
        _T("c:\\Program Files\\Windows Media Player\\wmplayer.exe"),  // _T() macro for Unicode/ANSI compatibility
        NULL,           // Command line
        NULL,           // Process security
        NULL,           // Thread security
        FALSE,          // No handle inheritance
        0,              // Creation flags
        NULL,           // Parent's environment
        NULL,           // Parent's directory
        &si,            // Startup info
        &pi);           // Process info (output)
    
    if (!bProcess)
    {
        cout << "Create Process Failed" << endl;
        cout << "Error No - " << GetLastError() << endl;
        return 1;
    }
    
    cout << "Create Process Success" << endl;
    cout << "Process ID - " << pi.dwProcessId << endl;
    cout << "Thread ID - " << pi.dwThreadId << endl;
    
    // Wait for the process to complete
    WaitForSingleObject(pi.hProcess, INFINITE);
    
    // Close handles
    CloseHandle(pi.hThread);
    CloseHandle(pi.hProcess);
    
    system("PAUSE");
    return 0;
}