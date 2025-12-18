#include<stdio.h>
#include<windows.h>
int main(){
    // BOOL bDicrectory;
    // bDicrectory = CreateDirectory("E:\\NewFolderCreated", NULL);
    // if(bDicrectory==FALSE){
    //   printf("Directory not created");
    //   printf("\nError code: %d", GetLastError());
    // }else
    //   printf("Directory created successfully");

    // bDicrectory = RemoveDirectory("E:\\NewFolderCreated");
    // if(bDicrectory==FALSE){
    //   printf("\nDirectory not removed");
    //   printf("\nError code: %d", GetLastError());
    // }else
    //   printf("\nDirectory removed successfully");


  // Copyting file from one Location to another Location

  // BOOL bFile;
  // bFile = CopyFile("E:\\zain.txt", "E:\\Weekly Tests\\ALI.TXT", FALSE);
  // if(bFile==FALSE){
  //   printf("File not copied");
  //   printf("\nError code: %d", GetLastError());
  // }else
  //   printf("File copied successfully");


  // Moving file from one Location to another Location
  BOOL bFile;
  bFile = MoveFile("E:\\zain.txt", "E:\\Weekly Tests\\FAROOQ.txt");
  if(bFile == FALSE){
    printf("File not moved");
    printf("\nError code: %d", GetLastError());
  }else
    printf("File moved successfully");
    return 0;
}