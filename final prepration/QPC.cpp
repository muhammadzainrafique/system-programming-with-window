#include<iostream>
#include<windows.h>
using namespace std;

int main() {
  LARGE_INTEGER freq, start, end, timeTaken;
  QueryPerformanceFrequency(&freq);
  QueryPerformanceCounter(&start);
  cout<<"Hello Worldl!"<<endl;
  QueryPerformanceCounter(&end);
  timeTaken.QuadPart= (end.QuadPart - start.QuadPart);
  timeTaken.QuadPart = timeTaken.QuadPart * 1000000;
  timeTaken.QuadPart = timeTaken.QuadPart / freq.QuadPart;
  timeTaken.QuadPart = timeTaken.QuadPart / 1000;
  cout<<"Time taken to execute Hello World = "<<timeTaken.QuadPart<<" microseconds"<<endl;
  return 0;
}