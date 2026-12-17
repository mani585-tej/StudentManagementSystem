#include "student.h"

//Call by Reference
void stud_show(ST *ptr){
    if(ptr == NULL){
        printf("No records found.\n");
        return;
    }
    printf("\n* * * *  STUDENT RECORD LIST * * * * \n");
    printf("--------------------------------------\n");
    printf("%-10s  %-12s  %s\n", "Roll No", "Name", "Percentage");
    printf("--------------------------------------\n");

    while(ptr != NULL){
        printf("%-10d  %-12s  %.2f\n", ptr->rollno, ptr->name, ptr->percentage);
        ptr = ptr->next;
    }

    printf("--------------------------------------\n");
}