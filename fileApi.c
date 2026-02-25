#include<stdio.h>
#include<windows.h>

int main(){
    HANDLE hFile;
    
    // Create file
    hFile = CreateFile(
        L"E:\\Weekly Tests\\example.txt",
        GENERIC_READ | GENERIC_WRITE,
        FILE_SHARE_READ,
        NULL,
        CREATE_ALWAYS,
        FILE_ATTRIBUTE_NORMAL,
        NULL
    );
    
    if(hFile == INVALID_HANDLE_VALUE){
        printf("File not created");
        printf("\nError code: %lu", GetLastError());
        return 1;
    }
    else{
        printf("File created successfully");
    }

    // Writing data to the file 
    char data[] = "Hello, this is a test file.";
    DWORD bytesWritten = 0;  // Change from LPDWORD to DWORD
    DWORD bytesToWrite = strlen(data);  // Use strlen instead of sizeof
    
    BOOL bFile = WriteFile(
        hFile,
        data,
        bytesToWrite,
        &bytesWritten,  // Pass ADDRESS of bytesWritten
        NULL
    );
    
    if(bFile == FALSE){
        printf("\nData not written to file");
        printf("\nError code: %lu", GetLastError());
    }
    else{
        printf("\nBytes written to file: %lu", bytesWritten);
        printf("\nData written to file successfully");
    }

    // IMPORTANT: Move file pointer back to beginning before reading
    SetFilePointer(hFile, 0, NULL, FILE_BEGIN);

    // Read file data
    char data1[100] = {0};  // Initialize to zeros
    DWORD bytesToRead = sizeof(data1) - 1;  // Leave room for null terminator
    DWORD bytesRead = 0;  // This will store the actual bytes read

    bFile = ReadFile(
        hFile,
        data1,
        bytesToRead,
        &bytesRead,  // Pass the ADDRESS of bytesRead
        NULL // No overlapped structure
    );

    if(bFile == FALSE){
        printf("\nData not read from file");
        printf("\nError code: %lu", GetLastError());
    }
    else{
        printf("\nBytes read from file: %lu", bytesRead);
        // Null-terminate the string since ReadFile doesn't do this automatically
        data1[bytesRead] = '\0';
        printf("\nData read from file successfully: %s", data1);
    }
    
    CloseHandle(hFile);
    return 0;
}