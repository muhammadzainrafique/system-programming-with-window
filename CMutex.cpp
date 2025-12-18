#include<iostream>
#include<windows.h>
using namespace std;

HANDLE hMuxtex = NULL;

int gCount = 1;

DWORD WINAPI ThreadFunEven(LPVOID lpParam){
  while (gCount<10){
    WaitForSingleObject(hMuxtex, INFINITE);

    if(gCount%2 == 0)
      cout<<"Even - "<<gCount++ << endl;
    
    ReleaseMutex(hMuxtex);
  }
  return 0;
}

DWORD WINAPI ThreadFunOdd(LPVOID lpParam){
  while (gCount<10){
    WaitForSingleObject(hMuxtex, INFINITE);

    if(gCount%2 == 1)
      cout<<"Odd - "<<gCount++ << endl;
    
    ReleaseMutex(hMuxtex);
  }
  return 0;
}


int main() {
  HANDLE hThreadEven = NULL;
  HANDLE hThreadOdd = NULL;

  hMuxtex = CreateMutex(NULL, FALSE, NULL);
  if(hMuxtex == NULL){
    cout<<"Mutex Creation Failed"<<endl;
    return 1;
  }
  hThreadEven = CreateThread(NULL, 0, &ThreadFunEven, NULL, 0, NULL);
  hThreadOdd = CreateThread(NULL, 0, &ThreadFunOdd, NULL, 0, NULL);
  WaitForSingleObject(hThreadEven, INFINITE);
  WaitForSingleObject(hThreadOdd, INFINITE);
  CloseHandle(hThreadEven);
  CloseHandle(hThreadOdd);
  CloseHandle(hMuxtex);
  return 0;
}






// A mutex, short for mutual exclusion, is a synchronization primitive used in concurrent programming to protect shared resources from simultaneous access by multiple threads or processes. It acts as a lock, ensuring that only one thread or process can access a designated "critical section" of code or data at any given time. 
// In Operating Systems:
// Mutexes are fundamental for achieving process synchronization and preventing race conditions.
// When a process or thread needs to access a shared resource (like a global variable, a file, or a hardware device), it first attempts to acquire (lock) the mutex associated with that resource.
// If the mutex is available (unlocked), the process acquires it and proceeds to access the resource.
// If the mutex is already locked by another process, the requesting process must wait until the mutex is released (unlocked) by the current owner.
// This mechanism ensures data consistency and integrity by preventing multiple threads from modifying the shared resource concurrently, which could lead to unpredictable and erroneous results.
// In C Programming (using pthreads library):
// C programs can utilize mutexes for thread synchronization, particularly when dealing with shared data in multi-threaded applications.
// The POSIX Threads (pthreads) library provides functions for managing mutexes.
// Declaration and Initialization: A mutex variable is typically declared using pthread_mutex_t and initialized with pthread_mutex_init.
// Locking: Before entering a critical section that accesses shared data, pthread_mutex_lock is called to acquire the mutex.
// Unlocking: After exiting the critical section and finishing operations on the shared data, pthread_mutex_unlock is called to release the mutex, allowing other waiting threads to acquire it.
// Destruction: When a mutex is no longer needed, it should be destroyed using pthread_mutex_destroy to release associated resources.