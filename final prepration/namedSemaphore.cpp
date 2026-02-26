#include<iostream>
#include<windows.h>
using namespace std;

int main(){
  HANDLE hSemaphore = CreateSemaphore(
    NULL, 1, 1, L"MyNamedSemaphore"
  );
  if(hSemaphore == NULL){
    cout<<"Error in creating semaphore - "<<GetLastError()<<endl;
    return 1;
  }

  cout<<"Named Semaphore Created Successfully"<<endl;
  getchar();
  CloseHandle(hSemaphore);
  system("pause");
  return 0;
}