#include<stdio.h>
#include<windows.h>
int main(){
  STARTUPINFO si; // Structure to specify process startup parameters
  PROCESS_INFORMATION pi; // Structure to receive process information
  ZeroMemory(&si, sizeof(si));
  printf("Size of Startup Info: %d\n", sizeof(si));
  char cmd[] = "notepad.exe";
  // All Clever Programmers Think In Full Elegant Design Systems Properly
  BOOL bProcess = CreateProcess(
    NULL,
    cmd,
    NULL,
    NULL,
    FALSE,
    0,
    NULL,
    NULL,
    &si,
    &pi
  );
  if(bProcess == FALSE){
    printf("Process not created");
    printf("\nError code:%d", GetLastError());
  }
  else{
    printf("Process created successfully");
    printf("\nProcess ID: %d", pi.dwProcessId);
    printf("\nThread ID: %d", pi.dwThreadId);
  }
}