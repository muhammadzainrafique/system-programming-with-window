#include<iostream>
using namespace std;
#include<windows.h>

HANDLE hMutex = NULL;
int gCount = 1;

DWORD WINAPI ThreadFunEven(LPVOID lpParam){
  while (gCount<10){
    WaitForSingleObject(hMutex, INFINITE);

    if(gCount%2 == 0)
      cout<<"Even - "<<gCount++<<endl;
    
    ReleaseMutex(hMutex);
  }
  return 0;
}

DWORD WINAPI ThreadFunOdd(LPVOID LpParam){
  while (gCount<10){
    WaitForSingleObject(hMutex, INFINITE);

    if(gCount%2 == 1)
      cout<<"Odd - "<<gCount++<<endl;

    ReleaseMutex(hMutex);
  }
  return 0;
}

int main() {
  HANDLE hThreadEven = NULL;
  HANDLE hThreadOdd = NULL;

  hMutex = CreateMutex(NULL, FALSE, NULL);
  if(hMutex == NULL){
    cout<<"Mutex Creation Failed"<<endl;
    return 1;
  }

  cout<<"Mutex Created Successfully"<<endl;

  hThreadEven = CreateThread(NULL, 0, &ThreadFunEven, NULL, 0, NULL);
  hThreadOdd = CreateThread(NULL, 0, &ThreadFunOdd, NULL, 0, NULL);
  WaitForSingleObject(hThreadEven, INFINITE);
  WaitForSingleObject(hThreadOdd, INFINITE);
  CloseHandle(hThreadEven);
  CloseHandle(hThreadOdd);
  CloseHandle(hMutex);
  return 0;
}