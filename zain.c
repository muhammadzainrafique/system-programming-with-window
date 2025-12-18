#include <windows.h>
#include <stdio.h>

int main() {
    HANDLE hProcessHeap;
    PVOID pMemoryBlock;
    SIZE_T blockSize;

    // 1. Get a handle to the default process heap
    hProcessHeap = GetProcessHeap();
    if (hProcessHeap == NULL) {
        fprintf(stderr, "Failed to get process heap handle.\n");
        return 1;
    }

    // 2. Allocate memory from the heap (e.g., 100 bytes)
    pMemoryBlock = HeapAlloc(hProcessHeap, 0, 100);
    if (pMemoryBlock == NULL) {
        fprintf(stderr, "Failed to allocate memory.\n");
        return 1;
    }

    printf("Memory allocated at address: %p\n", pMemoryBlock);

    // Optional: Get the size of the allocated block
    blockSize = HeapSize(hProcessHeap, 0, pMemoryBlock);
    printf("Allocated block size: %zu bytes\n", blockSize);

    // 3. Use the memory (e.g., copy a string)
    // Make sure the destination buffer is large enough for the string
    sprintf(pMemoryBlock, "Hello, Windows Heap Memory!"); 
    printf("Data in memory: %s\n", (char*)pMemoryBlock);

    // 4. Free the allocated memory
    if (HeapFree(hProcessHeap, 0, pMemoryBlock)) {
        printf("Memory freed successfully.\n");
    } else {
        fprintf(stderr, "Failed to free memory.\n");
    }

    return 0;
}
