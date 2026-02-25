// creating a named semaphore in c++ 
#include <iostream>
#include <windows.h> 
using namespace std;

int main() 
{ 
    // Create a unnamed semaphore with an initial count of 1 and a maximum count of 1
    HANDLE hSemaphore = CreateSemaphore(
        NULL,   // default security attributes
        1,      // initial count
        1,      // maximum count
        L"MyNamedSemaphore"    // name of the semaphore
    );

    if (hSemaphore == NULL) 
    { 
        cout << "CreateSemaphore error: " << GetLastError() << endl; 
        return 1; 
    } 

    cout << "Named semaphore created successfully." << endl;

    getchar(); // Wait for user input before closing the semaphore

    // Close the semaphore handle
    CloseHandle(hSemaphore);
    system("pause");
    return 0; 
}