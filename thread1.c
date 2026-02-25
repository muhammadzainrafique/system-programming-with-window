#include<stdio.h>
#include<windows.h>

DWORD WINAPI ThreadFunc(LPVOID lpParam){
  printf("Hello from thread!\n");
  return 0;
}

int main(){
  HANDLE hThread;
  DWORD threadId=0;
  hThread = CreateThread(
    NULL, // default security attributes
    0, // default stack size
    &ThreadFunc, // thread function name
    NULL, // thread parameter
    0, // creation flags
    &threadId // thread identifier
  );
  if(hThread == NULL){
    printf("Error creating thread\n");
    return 1;
  }
  printf("Thread created with ID: %lu\n", threadId);
  WaitForSingleObject(hThread, INFINITE);
  CloseHandle(hThread); 
  printf("Thread finished execution\n");
  return 0;

}