#include"student.h"

void stud_exit(ST *ptr){
    char choice;
    printf("\tS/s : Save and Exit\n\tE/e : Exit Without Saving\n\n");
    printf("\nEnter your Choice: \n");
    scanf(" %c",&choice);
    switch(choice){
        case 'S':
        case 's':
                stud_save(ptr);   //It will call save function and it will exit from Terminal
                printf("\n\tDATA IS SAVED SUCCESSFULY AND EXITED\n");
                exit(0);
        case 'E':
        case 'e':
                printf("\n\tSUCCESSFULLY EXITED WITHOUT SAVING DATA\n");
                exit(0);  //It will Exit Immedietly
    }
}
